cd /mnt/c/prog/aws_sdk_flat
rm -rf t_linux
cmake -S test -B t_linux -G "Unix Makefiles" -DCMAKE_BUILD_TYPE=Release -DFLAT_DIR=/mnt/c/prog/aws_sdk_flat/flat \
  -DOPENSSL_INCLUDE_DIR=$HOME/deps/root/usr/include \
  -DOPENSSL_CRYPTO_LIBRARY=/usr/lib/aarch64-linux-gnu/libcrypto.so \
  -DCMAKE_C_FLAGS="-I$HOME/deps/root/usr/include/aarch64-linux-gnu" \
  -DCMAKE_CXX_FLAGS="-I$HOME/deps/root/usr/include/aarch64-linux-gnu" > build_linux.log 2>&1
cmake --build t_linux -j 4 -- -k >> build_linux.log 2>&1
echo BUILD $?
[ -x t_linux/smoke ] && t_linux/smoke
