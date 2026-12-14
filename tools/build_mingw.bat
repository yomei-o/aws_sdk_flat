@echo off
set PATH=C:\prog\w64devkit\bin;%PATH%
for /f "usebackq delims=" %%i in (`"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -products * -latest -property installationPath`) do set VS=%%i
set CM=%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe
set PATH=%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\Ninja;%PATH%
cd /d C:\awsflat
if exist t_mingw rmdir /s /q t_mingw
"%CM%" -S test -B t_mingw -G Ninja -DCMAKE_BUILD_TYPE=Release -DFLAT_DIR=C:/awsflat/flat -DCMAKE_C_COMPILER=gcc -DCMAKE_CXX_COMPILER=g++ > build_mingw.log 2>&1
"%CM%" --build t_mingw -j 10 -- -k 0 >> build_mingw.log 2>&1
echo BUILD %ERRORLEVEL%
if exist t_mingw\smoke.exe t_mingw\smoke.exe
