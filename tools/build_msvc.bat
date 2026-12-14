@echo off
for /f "usebackq delims=" %%i in (`"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -products * -latest -property installationPath`) do set VS=%%i
call "%VS%\VC\Auxiliary\Build\vcvars64.bat" >nul
cd /d C:\awsflat
if exist t_msvc rmdir /s /q t_msvc
cmake -S test -B t_msvc -G Ninja -DCMAKE_BUILD_TYPE=Release -DFLAT_DIR=C:/awsflat/flat -DCMAKE_C_COMPILER=cl -DCMAKE_CXX_COMPILER=cl > build_msvc.log 2>&1
cmake --build t_msvc -j 10 -- -k 0 >> build_msvc.log 2>&1
echo BUILD %ERRORLEVEL%
if exist t_msvc\smoke.exe t_msvc\smoke.exe
