set -e
cd /mnt/c/prog/aws_sdk_flat
rm -rf b_linux
cmake -S src -B b_linux -G "Unix Makefiles" -DCMAKE_C_COMPILER=gcc -DCMAKE_CXX_COMPILER=g++ "-DBUILD_ONLY=s3;dynamodb;lambda;sts;sqs;sns;cognito-identity;secretsmanager;transfer" -DENABLE_TESTING=OFF -DAUTORUN_UNIT_TESTS=OFF -DBUILD_SHARED_LIBS=OFF -DENABLE_ZLIB_REQUEST_COMPRESSION=OFF -DUSE_CPU_EXTENSIONS=OFF -DAWS_SDK_WARNINGS_ARE_ERRORS=OFF -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DCMAKE_BUILD_TYPE=Release -DENFORCE_SUBMODULE_VERSIONS=OFF -DENABLE_UNITY_BUILD=OFF -DCMAKE_CXX_USE_RESPONSE_FILE_FOR_INCLUDES=OFF -DCMAKE_C_USE_RESPONSE_FILE_FOR_INCLUDES=OFF -DENFORCE_SUBMODULE_VERSIONS=OFF  \
  -DUSE_OPENSSL=ON -DUSE_CRT_HTTP_CLIENT=ON \
  -DOPENSSL_INCLUDE_DIR=$HOME/deps/root/usr/include \
  -DOPENSSL_CRYPTO_LIBRARY=/usr/lib/aarch64-linux-gnu/libcrypto.so \
  -DOPENSSL_SSL_LIBRARY=/usr/lib/aarch64-linux-gnu/libssl.so.1.1 \
  -Dcrypto_INCLUDE_DIR=$HOME/deps/root/usr/include \
  -DCMAKE_C_FLAGS="-I$HOME/deps/root/usr/include -I$HOME/deps/root/usr/include/aarch64-linux-gnu" \
  -DCMAKE_CXX_FLAGS="-I$HOME/deps/root/usr/include -I$HOME/deps/root/usr/include/aarch64-linux-gnu" \
  > harvest_linux.log 2>&1
echo EXIT $?
