@echo off
for /f "usebackq delims=" %%i in (`"C:\Program Files (x86)\Microsoft Visual Studio\Installer\vswhere.exe" -products * -latest -property installationPath`) do set VS=%%i
call "%VS%\VC\Auxiliary\Build\vcvars64.bat" >nul
cd /d C:\awsflat
if exist b_msvc rmdir /s /q b_msvc
cmake -S src -B b_msvc -G Ninja -DCMAKE_C_COMPILER=cl -DCMAKE_CXX_COMPILER=cl "-DBUILD_ONLY=s3;dynamodb;lambda;sts;sqs;sns;cognito-identity;secretsmanager;transfer" -DENABLE_TESTING=OFF -DAUTORUN_UNIT_TESTS=OFF -DBUILD_SHARED_LIBS=OFF -DENABLE_ZLIB_REQUEST_COMPRESSION=OFF -DUSE_CPU_EXTENSIONS=OFF -DAWS_SDK_WARNINGS_ARE_ERRORS=OFF -DCMAKE_EXPORT_COMPILE_COMMANDS=ON -DCMAKE_BUILD_TYPE=Release -DENFORCE_SUBMODULE_VERSIONS=OFF -DENABLE_UNITY_BUILD=OFF -DCMAKE_CXX_USE_RESPONSE_FILE_FOR_INCLUDES=OFF -DCMAKE_C_USE_RESPONSE_FILE_FOR_INCLUDES=OFF  > harvest_msvc.log 2>&1
echo EXIT %ERRORLEVEL%
