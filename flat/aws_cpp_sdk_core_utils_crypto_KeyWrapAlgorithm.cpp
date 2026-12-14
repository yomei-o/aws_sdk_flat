/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/crypto/KeyWrapAlgorithm.cpp */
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
#line 1 "aws_cpp_sdk_core_utils_crypto_KeyWrapAlgorithm.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_crypto_KeyWrapAlgorithm.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_Globals.h"

using namespace Aws::Utils;

namespace Aws
{
    namespace Utils
    {
        namespace Crypto
        {
            namespace KeyWrapAlgorithmMapper
            {
                static const int keyWrapAlgorithm_KMS_HASH = HashingUtils::HashString("kms");
                static const int keyWrapAlgorithm_KMS_CONTEXT_HASH = HashingUtils::HashString("kms+context");
                static const int keyWrapAlgorithm_KeyWrap_HASH = HashingUtils::HashString("AESWrap");
                static const int keyWrapAlgorithm_AES_GCM_HASH = HashingUtils::HashString("AES/GCM");

                KeyWrapAlgorithm GetKeyWrapAlgorithmForName(const Aws::String& name)
                {
                    int hashcode = HashingUtils::HashString(name.c_str());
                    if (hashcode == keyWrapAlgorithm_KMS_HASH)
                    {
                        return KeyWrapAlgorithm::KMS;
                    }
                    else if (hashcode == keyWrapAlgorithm_KMS_CONTEXT_HASH) 
                    {
                        return KeyWrapAlgorithm::KMS_CONTEXT;
                    }
                    else if (hashcode == keyWrapAlgorithm_KeyWrap_HASH)
                    {
                        return KeyWrapAlgorithm::AES_KEY_WRAP;
                    } 
                else if (hashcode == keyWrapAlgorithm_AES_GCM_HASH)
                {
                    return KeyWrapAlgorithm::AES_GCM;
                }
                // Return NONE for unrecognized algorithms instead of asserting
                return KeyWrapAlgorithm::NONE;
                }

                Aws::String GetNameForKeyWrapAlgorithm(KeyWrapAlgorithm enumValue)
                {
                    switch (enumValue)
                    {
                    case KeyWrapAlgorithm::KMS:
                        return "kms";
                    case KeyWrapAlgorithm::KMS_CONTEXT:
                        return "kms+context";
                    case KeyWrapAlgorithm::AES_KEY_WRAP:
                        return "AESWrap";
                    case KeyWrapAlgorithm::AES_GCM:
                        return "AES/GCM";
                    default:
                        assert(0);
                    }
                    return "";
                }
            }//namespace KeyWrapAlgorithmMapper
        }//namespace Crypto
    }//namespace Utils
}//namespace Aws
