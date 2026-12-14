/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/logging/DefaultCRTLogSystem.cpp */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__MINGW32__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__linux__)
#ifndef AWS_ENABLE_EPOLL
#define AWS_ENABLE_EPOLL 1
#endif
#ifndef AWS_HAS_ALIGNED_ALLOC
#define AWS_HAS_ALIGNED_ALLOC 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_PATHCONF
#define HAS_PATHCONF 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_LINUX
#define PLATFORM_LINUX 1
#endif
#ifndef AWS_SDK_USE_CRT_HTTP
#define AWS_SDK_USE_CRT_HTTP 1
#endif
#ifndef HAVE_H2_CLIENT
#define HAVE_H2_CLIENT 1
#endif
#endif
#line 1 "aws_cpp_sdk_core_utils_logging_DefaultCRTLogSystem.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_logging_DefaultCRTLogSystem.h"
#include "aws_core_utils_logging_AWSLogging.h"
#include "aws_core_utils_logging_LogMacros.h"
#include "aws_core_utils_logging_LogSystemInterface.h"
#include "aws_common_common.h"
#include <cstdarg>

using namespace Aws::Utils;
using namespace Aws::Utils::Logging;

namespace Aws
{
    namespace Utils
    {
        namespace Logging
        {
            DefaultCRTLogSystem::DefaultCRTLogSystem(LogLevel logLevel)
            {
                AWS_UNREFERENCED_PARAM(logLevel); // will use one from the main SDK logger
            }

            LogLevel DefaultCRTLogSystem::GetLogLevel() const
            {
                LogSystemInterface* pLogSystem = Logging::GetLogSystem();
                if (pLogSystem)
                {
                    return pLogSystem->GetLogLevel();
                }
                return Aws::Utils::Logging::LogLevel::Off;
            }

            void DefaultCRTLogSystem::SetLogLevel(LogLevel logLevel)
            {
                AWS_UNREFERENCED_PARAM(logLevel); // will use one from the main SDK logger
            }

            void DefaultCRTLogSystem::Log(LogLevel logLevel, const char* subjectName, const char* formatStr, va_list args)
            {
                LogSystemInterface* pLogSystem = Logging::GetLogSystem();
                if (pLogSystem)
                {
                     pLogSystem->vaLog(logLevel, subjectName, formatStr, args);
                     if (LogLevel::Fatal == logLevel)
                     {
                          AWS_LOG_FLUSH();
                     }
                }
            }
        }
    }
}

