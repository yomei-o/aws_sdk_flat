/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/event/EventHeader.cpp */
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
#line 1 "aws_cpp_sdk_core_utils_event_EventHeader.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_event_EventHeader.h"
#include "aws_core_utils_HashingUtils.h"

namespace Aws
{
    namespace Utils
    {
        namespace Event
        {
            static const int HASH_BOOL_TRUE = HashingUtils::HashString("BOOL_TRUE");
            static const int HASH_BOOL_FALSE = HashingUtils::HashString("BOOL_FALSE");
            static const int HASH_BYTE = HashingUtils::HashString("BYTE");
            static const int HASH_INT16 = HashingUtils::HashString("INT16");
            static const int HASH_INT32 = HashingUtils::HashString("INT32");
            static const int HASH_INT64 = HashingUtils::HashString("INT64");
            static const int HASH_BYTE_BUF = HashingUtils::HashString("BYTE_BUFFER");
            static const int HASH_STRING = HashingUtils::HashString("STRING");
            static const int HASH_TIMESTAMP = HashingUtils::HashString("TIMESTAMP");
            static const int HASH_UUID = HashingUtils::HashString("UUID");

            EventHeaderValue::EventHeaderType EventHeaderValue::GetEventHeaderTypeForName(const Aws::String& name)
            {
                int hashCode = Aws::Utils::HashingUtils::HashString(name.c_str());
                if (hashCode == HASH_BOOL_TRUE)
                {
                    return EventHeaderType::BOOL_TRUE;
                }
                else if (hashCode == HASH_BOOL_FALSE)
                {
                    return EventHeaderType::BOOL_FALSE;
                }
                else if (hashCode == HASH_BYTE)
                {
                    return EventHeaderType::BYTE;
                }
                else if (hashCode == HASH_INT16)
                {
                    return EventHeaderType::INT16;
                }
                else if (hashCode == HASH_INT32)
                {
                    return EventHeaderType::INT32;
                }
                else if (hashCode == HASH_INT64)
                {
                    return EventHeaderType::INT64;
                }
                else if (hashCode == HASH_BYTE_BUF)
                {
                    return EventHeaderType::BYTE_BUF;
                }
                else if (hashCode == HASH_STRING)
                {
                    return EventHeaderType::STRING;
                }
                else if (hashCode == HASH_TIMESTAMP)
                {
                    return EventHeaderType::TIMESTAMP;
                }
                else if (hashCode == HASH_UUID)
                {
                    return EventHeaderType::UUID;
                }
                else
                {
                    return EventHeaderType::UNKNOWN;
                }
            }

            Aws::String EventHeaderValue::GetNameForEventHeaderType(EventHeaderType value)
            {
                switch (value)
                {
                case EventHeaderType::BOOL_TRUE:
                    return "BOOL_TRUE";
                case EventHeaderType::BOOL_FALSE:
                    return "BOOL_FALSE";
                case EventHeaderType::BYTE:
                    return "BYTE";
                case EventHeaderType::INT16:
                    return "INT16";
                case EventHeaderType::INT32:
                    return "INT32";
                case EventHeaderType::INT64:
                    return "INT64";
                case EventHeaderType::BYTE_BUF:
                    return "BYTE_BUF";
                case EventHeaderType::STRING:
                    return "STRING";
                case EventHeaderType::TIMESTAMP:
                    return "TIMESTAMP";
                case EventHeaderType::UUID:
                    return "UUID";
                default:
                    return "UNKNOWN";
                }
            }

        }
    }
}

