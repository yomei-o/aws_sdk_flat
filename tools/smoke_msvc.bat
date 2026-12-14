@echo off
for /f "usebackq delims=" %%i in (`"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -products * -latest -property installationPath`) do set VS=%%i
call "%VS%\VC\Auxiliary\Build\vcvars64.bat" >nul
cd /d C:\awsflat
cmake --build t_msvc --target smoke > smoke_build.log 2>&1
echo BUILD %ERRORLEVEL%
