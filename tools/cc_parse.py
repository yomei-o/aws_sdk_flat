import json, shlex, re, os, sys
CFG = {
 'msvc':  ('C:/prog/aws_sdk_flat/harvest/msvc/compile_commands.json',  'C:/awsflat/src', 'C:/awsflat/b_msvc'),
 'mingw': ('C:/prog/aws_sdk_flat/harvest/mingw/compile_commands.json', 'C:/awsflat/src', 'C:/awsflat/b_mingw'),
 'linux': ('C:/prog/aws_sdk_flat/b_linux/compile_commands.json',       '/mnt/c/prog/aws_sdk_flat/src', '/mnt/c/prog/aws_sdk_flat/b_linux'),
}
SRC = 'C:/prog/aws_sdk_flat/src'
def norm(p, cfg):
    p = p.replace('\\', '/')
    _, s, b = CFG[cfg]
    if p.lower().startswith(s.lower() + '/'): return ('src', p[len(s)+1:])
    if p.lower().startswith(b.lower() + '/'): return ('build', p[len(b)+1:])
    if p.lower() == b.lower(): return ('build', '')
    return ('ext', p)
def split(cmd, cfg):
    if cfg == 'msvc':
        cmd = cmd.replace('\\"', '\x01').replace('\\', '/').replace('\x01', '\\"')
        return shlex.split(cmd, posix=True)
    return shlex.split(cmd)
def localpath(p):
    p = p.replace('\\', '/')
    if p.startswith('/mnt/c/'): return 'C:/' + p[7:]
    return p
def expand_rsp(args, d, cfg):
    out = []
    for a in args:
        if a.startswith('@'):
            f = a[1:]
            if not (os.path.isabs(f) or f.startswith('/')): f = d + '/' + f
            out += shlex.split(open(localpath(f)).read())
        else: out.append(a)
    return out
def parse(cfg):
    out = []
    for e in json.load(open(CFG[cfg][0])):
        d = e['directory'].replace('\\', '/')
        args = expand_rsp(e.get('arguments') or split(e['command'], cfg), d, cfg)
        f = e['file']
        if not os.path.isabs(f) and not f.startswith('/'): f = d + '/' + f
        defs, incs, flags = [], [], []
        i = 1
        while i < len(args):
            a = args[i]
            def nxt():
                nonlocal i
                i += 1; return args[i]
            if a in ('-D', '/D'): defs.append(nxt())
            elif a.startswith(('-D', '/D')): defs.append(a[2:])
            elif a in ('-I', '/I', '-isystem', '/external:I'): incs.append(nxt())
            elif a.startswith(('-I', '/I')): incs.append(a[2:])
            elif a.startswith('-isystem'): incs.append(a[8:])
            elif a.startswith('/external:I'): incs.append(a[11:])
            elif a == '-include': flags.append('-include=' + norm(nxt(), cfg)[1])
            elif a in ('-o', '/Fo', '-c', '/c') or a.startswith(('/Fo', '/Fd', '-o')):
                if a in ('-o',): nxt()
            elif a.replace('\\','/') == f.replace('\\','/') or a.endswith(os.path.basename(f)): pass
            else: flags.append(a)
            i += 1
        incs = [norm(x if (os.path.isabs(x) or x.startswith('/')) else d + '/' + x, cfg) for x in incs]
        out.append(dict(file=norm(f, cfg), defs=defs, incs=incs, flags=flags))
    return out
if __name__ == '__main__':
    for c in CFG:
        es = parse(c)
        print('==', c, len(es), 'TUs')
        ext = [e['file'] for e in es if e['file'][0] != 'src']
        print(' non-src files:', ext[:5])
        from collections import Counter
        dc = Counter(x for e in es for x in set(e['defs']))
        print(' defs:', sorted(dc.items(), key=lambda t: -t[1]))
        fc = Counter(x for e in es for x in set(e['flags']))
        print(' flags:', sorted(fc.items(), key=lambda t: -t[1]))
        ic = Counter(x for e in es for x in set(e['incs']) if x[0] != 'src')
        print(' non-src incs:', ic)
