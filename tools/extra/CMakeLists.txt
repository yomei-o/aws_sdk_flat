# aws_sdk_flat: AWS SDK for C++ (core, CRT, selected services) in one flat directory.
#
#   add_subdirectory(path/to/aws_sdk_flat)
#   target_link_libraries(your_app PRIVATE aws_sdk_flat)
#
# Supported: MSVC (x64), MinGW-w64 gcc, Linux gcc. Linux needs OpenSSL's libcrypto
# (headers + library, 1.1.1 or 3.x) for TLS (s2n) and hashing (aws-c-cal).
cmake_minimum_required(VERSION 3.13)
project(aws_sdk_flat C CXX)

file(GLOB AWS_SDK_FLAT_SOURCES CONFIGURE_DEPENDS
    ${CMAKE_CURRENT_SOURCE_DIR}/*.c
    ${CMAKE_CURRENT_SOURCE_DIR}/*.cpp)

add_library(aws_sdk_flat STATIC ${AWS_SDK_FLAT_SOURCES})
target_include_directories(aws_sdk_flat PUBLIC ${CMAKE_CURRENT_SOURCE_DIR})
target_compile_features(aws_sdk_flat PUBLIC cxx_std_11)
set_target_properties(aws_sdk_flat PROPERTIES POSITION_INDEPENDENT_CODE ON)

if(MSVC)
    target_compile_options(aws_sdk_flat PRIVATE /bigobj /utf-8 /volatile:iso /MP)
    target_compile_definitions(aws_sdk_flat PRIVATE _CRT_SECURE_NO_WARNINGS)
elseif(MINGW)
    target_compile_options(aws_sdk_flat PRIVATE -Wa,-mbig-obj)
endif()

if(WIN32)
    target_link_libraries(aws_sdk_flat PUBLIC
        winhttp wininet bcrypt ncrypt crypt32 secur32 ws2_32 shlwapi userenv
        version iphlpapi kernel32 advapi32)
elseif(CMAKE_SYSTEM_NAME STREQUAL "Linux")
    find_package(OpenSSL REQUIRED COMPONENTS Crypto)
    find_package(Threads REQUIRED)
    target_link_libraries(aws_sdk_flat PUBLIC OpenSSL::Crypto Threads::Threads ${CMAKE_DL_LIBS} rt m)
endif()
