cd /mnt/c/prog/aws_sdk_flat
cmake --build t_linux --target smoke > smoke_build_linux.log 2>&1; echo BUILD $?
uname -m; ldd t_linux/smoke | grep -E "crypto|ssl|curl"
time t_linux/smoke; echo exit $?
