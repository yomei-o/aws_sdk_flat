"""Flatten aws-sdk-cpp (+ CRT + s2n) into a single directory.

Inputs: compile_commands.json harvested from three cmake configures
(MSVC, MinGW gcc, Linux gcc). Every translation unit compiled in any of them
is copied to OUT with a flat name (aaa/bbb/ccc.c -> aaa_bbb_ccc.c), every
#include that resolves to a file of the SDK is rewritten to the flat name, and
each TU gets a prologue carrying the -D defines it had in each configuration.
A TU that only some configurations compile is wrapped in a platform #if, so a
consumer simply compiles every *.c and *.cpp in OUT.
"""
import os, re, sys, shutil
from collections import defaultdict
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import cc_parse as P

ROOT = 'C:/prog/aws_sdk_flat'
SRC = ROOT + '/src'
OUT = sys.argv[1] if len(sys.argv) > 1 else ROOT + '/flat'
HAND = ROOT + '/tools/hand'          # hand-written replacements for generated headers

CONFIGS = ['msvc', 'mingw', 'linux']
GUARD = {
    'msvc':  'defined(_MSC_VER) && !defined(__clang__)',
    'mingw': 'defined(__MINGW32__)',
    'linux': 'defined(__linux__)',
}
DROP_DEFS = {'NDEBUG', 'WIN32', '_WINDOWS', 'AWS_TEST_REGION', 'S2N_EXPORTS'}
HDR_EXT = ('.h', '.hpp', '.inl', '.def', '.inc', '.hh')

# --- libraries --------------------------------------------------------------
def lib_roots():
    roots = ['crt/aws-crt-cpp']
    for d in os.listdir(SRC + '/crt/aws-crt-cpp/crt'):
        roots.append('crt/aws-crt-cpp/crt/' + d)
    for d in os.listdir(SRC + '/src'):
        roots.append('src/' + d)
    for d in os.listdir(SRC + '/generated/src'):
        roots.append('generated/src/' + d)
    return sorted(roots, key=len, reverse=True)
LIBS = lib_roots()

def lib_of(rel):
    for r in LIBS:
        if rel.startswith(r + '/'):
            return r
    raise ValueError('no library for ' + rel)

def short(lib):
    return os.path.basename(lib).replace('-', '_')

def mangle(path):
    return path.replace('/', '_').replace('-', '_')

# --- harvest ----------------------------------------------------------------
TU = {}                      # rel -> {cfg: entry}
INCDIRS = []                 # ordered, deduped ('src'|'build', rel)
for c in CONFIGS:
    for e in P.parse(c):
        kind, rel = e['file']
        assert kind == 'src', e['file']
        TU.setdefault(rel, {})[c] = e
        for inc in e['incs']:
            if inc[0] != 'ext' and inc not in INCDIRS:
                INCDIRS.append(inc)

# generated headers: build-relative include dir -> hand-written file
GEN = {}   # ('build', incdir) + relname -> local hand file
def gen_lookup(incdir, name):
    p = os.path.join(HAND, incdir, name).replace('\\', '/')
    return p if os.path.isfile(p) else None

# files the SDK writes into its own source tree at configure time: use the hand copy
HAND_SRC_OVERRIDES = {
    'src/aws-cpp-sdk-core/include/aws/core/SDKConfig.h',
    'src/aws-cpp-sdk-core/include/aws/core/VersionConfig.h',
}

# --- file identity and flat names -------------------------------------------
# A file is a key: ('src', rel) or ('gen', incdir, name)
def real_path(key):
    if key[0] == 'src':
        if key[1] in HAND_SRC_OVERRIDES:
            return HAND + '/srcoverride/' + key[1]
        return SRC + '/' + key[1]
    return gen_lookup(key[1], key[2])

INC_SRC_DIRS = [i[1] for i in INCDIRS if i[0] == 'src']
INC_BUILD_DIRS = [i[1] for i in INCDIRS if i[0] == 'build']

def flat_name(key):
    if key[0] == 'gen':
        return mangle(key[2])
    rel = key[1]
    if rel in TU:
        lib = lib_of(rel)
        sub = rel[len(lib) + 1:]
        if sub.startswith('source/'):
            sub = sub[len('source/'):]
        return short(lib) + '_' + mangle(sub)
    # header: relative to an .../include dir if it is under one
    best = None
    for d in INC_SRC_DIRS:
        if os.path.basename(d) == 'include' and rel.startswith(d + '/'):
            cand = rel[len(d) + 1:]
            if best is None or len(cand) < len(best):
                best = cand
    if best is not None:
        return mangle(best)
    lib = lib_of(rel)
    sub = rel[len(lib) + 1:]
    if sub.startswith('source/'):
        sub = sub[len('source/'):]
    return short(lib) + '_' + mangle(sub)

# --- include resolution -----------------------------------------------------
INC_RE = re.compile(r'^(\s*#\s*include\s*)([<"])([^>"]+)([>"])(.*)$')

def norm_rel(p):
    return os.path.normpath(p).replace('\\', '/')

def resolve(name, quote, from_key):
    cands = []
    if quote == '"' and from_key[0] == 'src':
        here = os.path.dirname(from_key[1])
        rel = norm_rel(here + '/' + name)
        if not rel.startswith('..') and os.path.isfile(SRC + '/' + rel):
            return ('src', rel)
    for d in INC_BUILD_DIRS:
        if gen_lookup(d, name):
            cands.append(('gen', d, name))
    for d in INC_SRC_DIRS:
        rel = norm_rel(d + '/' + name)
        if os.path.isfile(SRC + '/' + rel):
            cands.append(('src', rel))
    if not cands:
        return None
    if len(cands) > 1 and from_key[0] == 'src':
        mylib = lib_of(from_key[1])
        same = [k for k in cands if k[0] == 'src' and lib_of(k[1]) == mylib]
        if same:
            return same[0]
    return cands[0]

def read(key):
    with open(real_path(key), 'rb') as f:
        data = f.read()
    return data.decode('utf-8', errors='surrogateescape')

# --- closure ----------------------------------------------------------------
files = {}            # key -> text
todo = [('src', r) for r in TU]
# all public headers of every library that is part of the build
for d in INC_SRC_DIRS:
    if os.path.basename(d) != 'include':
        continue
    for dp, _, fns in os.walk(SRC + '/' + d):
        for fn in fns:
            if fn.endswith(HDR_EXT):
                todo.append(('src', norm_rel(os.path.relpath(os.path.join(dp, fn), SRC))))
for d in INC_BUILD_DIRS:
    base = os.path.join(HAND, d)
    for dp, _, fns in os.walk(base):
        for fn in fns:
            todo.append(('gen', d, norm_rel(os.path.relpath(os.path.join(dp, fn), base))))
# -include prelude files
for rel, per in TU.items():
    for e in per.values():
        for f in e['flags']:
            if f.startswith('-include='):
                todo.append(('src', f[len('-include='):]))

resolved_map = {}      # (key, lineidx) -> target key
unresolved = defaultdict(set)
while todo:
    k = todo.pop()
    if k in files:
        continue
    files[k] = read(k)
    for i, line in enumerate(files[k].split('\n')):
        m = INC_RE.match(line)
        if not m:
            continue
        t = resolve(m.group(3), m.group(2), k)
        if t is None:
            unresolved[m.group(3)].add(k[1] if k[0] == 'src' else k[2])
            continue
        resolved_map[(k, i)] = t
        if t not in files:
            todo.append(t)

names = {}
for k in files:
    n = flat_name(k)
    if n in names and names[n] != k:
        sys.exit('flat name collision: %s <- %s and %s' % (n, names[n], k))
    names[n] = k
flat = {k: n for n, k in names.items()}

# --- defines ----------------------------------------------------------------
def split_def(d):
    if '=' in d:
        n, v = d.split('=', 1)
    else:
        n, v = d, '1'
    return n, v

def def_lines(defs):
    out = []
    seen = set()
    for d in defs:
        n, v = split_def(d)
        if n in DROP_DEFS or n in seen:
            continue
        seen.add(n)
        out.append('#ifndef %s\n#define %s %s\n#endif' % (n, n, v))
    return out

def prologue(rel):
    per = TU[rel]
    L = ['/* aws_sdk_flat: %s */' % rel]
    first = True
    for c in CONFIGS:
        if c not in per:
            continue
        L.append('#%s %s' % ('if' if first else 'elif', GUARD[c]))
        first = False
        L += def_lines(per[c]['defs'])
    L.append('#endif')
    present = [c for c in CONFIGS if c in per]
    guard = None
    if len(present) < len(CONFIGS):
        guard = ' || '.join('(%s)' % GUARD[c] for c in present)
        L.append('#if %s' % guard)
    # -include files (s2n prelude), only where they were used
    incs = {}
    for c in present:
        for f in per[c]['flags']:
            if f.startswith('-include='):
                incs.setdefault(f[len('-include='):], []).append(c)
    for f, cs in incs.items():
        cond = ' || '.join('(%s)' % GUARD[c] for c in cs)
        L.append('#if %s\n#include "%s"\n#endif' % (cond, flat[('src', f)]))
    return '\n'.join(L) + '\n', guard

# --- write ------------------------------------------------------------------
if os.path.isdir(OUT):
    for fn in os.listdir(OUT):
        os.remove(os.path.join(OUT, fn))
else:
    os.makedirs(OUT)

for k, text in files.items():
    lines = text.split('\n')
    for i, line in enumerate(lines):
        t = resolved_map.get((k, i))
        if t is not None:
            m = INC_RE.match(line)
            lines[i] = '%s"%s"%s' % (m.group(1), flat[t], m.group(5))
    body = '\n'.join(lines)
    bom = ''
    if body.startswith('\ufeff'):
        bom, body = '\ufeff', body[1:]
    if k[0] == 'src' and k[1] in TU:
        pro, guard = prologue(k[1])
        if guard:
            body = pro + '#line 1 "%s"\n' % flat[k] + body + \
                '\n#else\ntypedef int aws_flat_empty_translation_unit_;\n#endif\n'
        else:
            body = pro + '#line 1 "%s"\n' % flat[k] + body
    with open(os.path.join(OUT, flat[k]), 'wb') as f:
        f.write((bom + body).encode('utf-8', errors='surrogateescape'))

# licenses of every library that contributed files
used_libs = sorted({lib_of(k[1]) for k in flat if k[0] == 'src'})
lic_roots = ['.'] + [l for l in used_libs if l.startswith('crt/')]
for lib in lic_roots:
    for fn in ('LICENSE', 'LICENSE.txt', 'NOTICE', 'NOTICE.txt', 'THIRD-PARTY-LICENSES.txt'):
        p = SRC + '/' + lib + '/' + fn
        if os.path.isfile(p):
            tag = 'aws-sdk-cpp' if lib == '.' else os.path.basename(lib)
            stem = fn.split('.')[0]
            shutil.copy(p, os.path.join(OUT, '%s.%s.txt' % (stem, tag)))

for extra in os.listdir(ROOT + '/tools/extra'):
    shutil.copy(ROOT + '/tools/extra/' + extra, os.path.join(OUT, extra))

# --- report -----------------------------------------------------------------
n_c = sum(1 for k in flat if k[0] == 'src' and k[1] in TU and k[1].endswith('.c'))
n_cpp = sum(1 for k in flat if k[0] == 'src' and k[1] in TU and not k[1].endswith('.c'))
print('files written:', len(flat), ' C TUs:', n_c, ' C++ TUs:', n_cpp)
by = defaultdict(int)
for rel, per in TU.items():
    by[tuple(c for c in CONFIGS if c in per)] += 1
for cs, n in sorted(by.items(), key=lambda t: -t[1]):
    print('  TUs in', '+'.join(cs), ':', n)
with open(ROOT + '/unresolved_includes.txt', 'w') as f:
    for n in sorted(unresolved):
        f.write('%s\t%s\n' % (n, ' '.join(sorted(unresolved[n])[:3])))
print('unresolved include names (system headers etc.):', len(unresolved))
