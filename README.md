# aws_sdk_flat

[AWS SDK for C++](https://github.com/aws/aws-sdk-cpp) を、**1つのディレクトリにすべての `.c` / `.cpp` / `.h` を平置きした形**に変換したものです。
`flat/` ディレクトリをコピーするだけで、ほかのプロジェクトからそのまま使えます。

```
aws-c-common/source/posix/thread.c          -> flat/aws_c_common_posix_thread.c
aws-c-common/include/aws/common/byte_buf.h  -> flat/aws_common_byte_buf.h
aws-cpp-sdk-s3/include/aws/s3/S3Client.h    -> flat/aws_s3_S3Client.h
```

ソース中の `#include <aws/s3/S3Client.h>` などは、すべてフラットな名前 (`#include "aws_s3_S3Client.h"`) に書き換え済みです。

## 中身

| 項目 | 内容 |
|---|---|
| aws-sdk-cpp | 1.11.949 (`VERSION`), aws-crt-cpp 0.44.4 |
| サービス | core, s3, dynamodb, lambda, sts, sqs, sns, cognito-identity, secretsmanager, transfer |
| CRT | aws-c-common, -io, -http, -auth, -cal, -compression, -event-stream, -mqtt, -s3, -sdkutils, aws-checksums, aws-crt-cpp |
| TLS (Linux) | s2n-tls + システムの OpenSSL libcrypto (1.1.1 / 3.x) |
| HTTP | Windows: WinHTTP / Linux: CRT HTTP クライアント (libcurl 不要) |

## 対応コンパイラ（すべて確認済み）

| | ビルド | スモークテスト |
|---|---|---|
| MSVC 2022 (19.44, x64) | OK（エラー0） | OK |
| MinGW-w64 gcc 14.2 (w64devkit, x64) | OK（エラー0） | OK |
| Linux gcc 9.4 (Ubuntu 20.04 / WSL, aarch64, OpenSSL 1.1.1f) | OK（エラー0） | OK |

スモークテスト (`test/main.cpp`) は、認証なしで公開バケット (AWS Open Data の `noaa-ghcn-pds`) に
S3 `ListObjectsV2` を投げ、他サービスのクライアントも生成します。

> **EC2 以外で動かすときの注意**: 何も設定しないと、クライアントを作るたびに SDK が EC2 インスタンス
> メタデータ (169.254.169.254) にリージョンと認証情報を問い合わせ、タイムアウト (4秒×リトライ) を待ちます。
> これは本家 SDK と同じ動作です。EC2 以外では環境変数 `AWS_EC2_METADATA_DISABLED=true` を設定してください
> (スモークテストは自分で設定しています)。

## 使い方

### CMake

```cmake
add_subdirectory(path/to/flat aws_sdk_flat)
target_link_libraries(your_app PRIVATE aws_sdk_flat)
```

```cpp
#include "aws_core_Aws.h"
#include "aws_s3_S3Client.h"
#include "aws_s3_model_ListObjectsV2Request.h"
```

### CMake を使わない場合

`flat/` 内の `*.c` を C コンパイラで、`*.cpp` を C++ コンパイラ (C++11 以上) で**全部**コンパイルしてリンクするだけです。
プラットフォーム専用のファイル (例: `aws_c_io_windows_iocp_socket.c`) は中身が `#if` で囲ってあるので、
対象外のプラットフォームでは空になります。取捨選択は不要です。

必要なフラグとライブラリ:

* **MSVC**: `/bigobj /utf-8 /volatile:iso`、リンク: `winhttp wininet bcrypt ncrypt crypt32 secur32 ws2_32 shlwapi userenv version iphlpapi`
* **MinGW**: `-Wa,-mbig-obj`、リンクは MSVC と同じ
* **Linux gcc**: `-pthread`、リンク: `-lcrypto -lpthread -ldl -lrt -lm`（OpenSSL のヘッダが必要。Ubuntu なら `libssl-dev`）

例 (Linux、CMakeLists.txt と同じ内容を手で書いたもの。動作確認は CMake 経由で行っています):

```sh
cd flat
for f in *.c;   do gcc -O2 -pthread -c "$f" -o "${f%.c}.o"; done
for f in *.cpp; do g++ -O2 -pthread -c "$f" -o "${f%.cpp}.o"; done
ar rcs libaws_sdk_flat.a *.o
g++ -O2 -pthread main.cpp -I flat flat/libaws_sdk_flat.a -lcrypto -ldl -lrt -lm -o app
```

## 仕組み

`tools/` に変換スクリプト一式があります。

1. aws-sdk-cpp を3つの環境 (MSVC / MinGW / Linux gcc) で `cmake` の configure だけ実行し、
   `compile_commands.json` から「どのファイルが、どの `-D` 定義で、どの include パスでコンパイルされるか」を取得
   (`tools/harvest_*.bat`, `tools/harvest_linux.sh`)
2. `tools/flatten.py` が
   * 3環境のいずれかでコンパイルされる全ソースと、そこから到達できる全ヘッダ、各ライブラリの公開ヘッダを収集
   * パスを `_` でつないだ名前で `flat/` にコピーし、`#include` をフラット名に書き換え
   * 各ソースの先頭に、環境ごとの `-D` 定義を `#if defined(_MSC_VER) / __MINGW32__ / __linux__` で分岐して埋め込み
   * 一部の環境でしかコンパイルされないソースは、その環境の `#if` で全体を囲む
3. cmake が configure 時に生成するヘッダ (`aws/common/config.h` など) は、プリプロセッサで
   環境を判定する手書き版 (`tools/hand/`) に差し替え

### 注意

* CPU 拡張命令 (AVX2, CLMUL, ARM CRC など) による高速化は無効 (`USE_CPU_EXTENSIONS=OFF`) です。CRC やエンコーディングは汎用実装になります。
* Linux の s2n の libcrypto 機能判定は Ubuntu 20.04 の OpenSSL 1.1.1f で行った結果を埋め込んでいます。
* macOS / Android / iOS は対象外です。

## 再生成

```sh
git clone --depth 1 --recurse-submodules --shallow-submodules https://github.com/aws/aws-sdk-cpp.git src
# harvest_* を各環境で実行して compile_commands.json を harvest/ に集めたあと
python tools/flatten.py flat
```

対象サービスを変える場合は `tools/harvest_common.txt` の `-DBUILD_ONLY=` を変えて harvest からやり直します。

## ライセンス

AWS SDK for C++ / AWS CRT / s2n-tls はすべて Apache License 2.0 です。各ライブラリの `LICENSE.*.txt` /
`NOTICE.*.txt` / `THIRD-PARTY-LICENSES.*.txt` を `flat/` に同梱しています。
