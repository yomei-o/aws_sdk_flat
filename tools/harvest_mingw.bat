@echo off
set PATH=C:\prog\w64devkit\bin;%PATH%
for /f "usebackq delims=" %%i in (`"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -products * -latest -property installationPath`) do set VS=%%i
set CM=%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\CMake\bin\cmake.exe
set PATH=%VS%\Common7\IDE\CommonExtensions\Microsoft\CMake\Ninja;%PATH%
cd /d C:\awsflat
if exist b_mingw rmdir /s /q b_mingw
"%CM%" -S src -B b_mingw -G Ninja -DCMAKE_C_COMPILER=gcc -DCMAKE_CXX_COMPILER=g++ "-DBUILD_ONLY=s3;dynamodb;lambda;sts;sqs;sns;cognito-identity;secretsmanager;transfer" -DENABLE_TESTING=OFF -DAUTORUN_UNIT_TESTS=OFF -DBUILD_SHARED_LIBS=OFF -DENABLE_ZLIB_REQUEST_COMPRESSION=OFF -DUSE_CPU_EXTENSIONS=OFF -DAWS_SDK_WARNINGS_ARE_ERRORS=OFF -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DCMAKE_BUILD_TYPE=Release -DENFORCE_SUBMODULE_VERSIONS=OFF -DENABLE_UNITY_BUILD=OFF -DCMAKE_CXX_USE_RESPONSE_FILE_FOR_INCLUDES=OFF -DCMAKE_C_USE_RESPONSE_FILE_FOR_INCLUDES=OFF  > harvest_mingw.log 2>&1
echo EXIT %ERRORLEVEL%
