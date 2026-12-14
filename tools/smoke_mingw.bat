@echo off
set PATH=C:\prog\w64devkit\bin;%PATH%
for /f "usebackq delims=" %%i in (`"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -products * -latest -property installationPath`) do set VS=%%i
set PATH=%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\Ninja;%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin;%PATH%
cd /d C:\awsflat
cmake --build t_mingw --target smoke > smoke_build_mingw.log 2>&1
echo BUILD %ERRORLEVEL%
