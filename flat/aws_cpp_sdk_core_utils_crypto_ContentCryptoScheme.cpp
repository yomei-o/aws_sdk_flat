/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/crypto/ContentCryptoScheme.cpp */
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
#line 1 "aws_cpp_sdk_core_utils_crypto_ContentCryptoScheme.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_crypto_ContentCryptoScheme.h"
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
            namespace ContentCryptoSchemeMapper
            {
                static const int cryptoScheme_CBC_HASH = HashingUtils::HashString("AES/CBC/PKCS5Padding");
                static const int cryptoScheme_CTR_HASH = HashingUtils::HashString("AES/CTR/NoPadding");
                static const int cryptoScheme_GCM_HASH = HashingUtils::HashString("AES/GCM/NoPadding");
                // "115" represents ALG_AES_256_GCM_HKDF_SHA512_COMMIT_KEY (0x0073)
                static const int cryptoScheme_COMMIT_HASH = HashingUtils::HashString("115");

                ContentCryptoScheme GetContentCryptoSchemeForName(const Aws::String& name)
                {
                    int hashcode = HashingUtils::HashString(name.c_str());
                    if (hashcode == cryptoScheme_CBC_HASH)
                    {
                        return ContentCryptoScheme::CBC;
                    }
                    else if (hashcode == cryptoScheme_CTR_HASH)
                    {
                        return ContentCryptoScheme::CTR;
                    }
                    else if (hashcode == cryptoScheme_GCM_HASH)
                    {
                        return ContentCryptoScheme::GCM;
                    }
                else if (hashcode == cryptoScheme_COMMIT_HASH)
                {
                    return ContentCryptoScheme::GCM_COMMIT;
                }
                // Return NONE for unrecognized schemes instead of asserting
                return ContentCryptoScheme::NONE;
                }

                Aws::String GetNameForContentCryptoScheme(ContentCryptoScheme enumValue)
                {
                    switch (enumValue)
                    {
                    case ContentCryptoScheme::CBC:
                        return "AES/CBC/PKCS5Padding";
                    case ContentCryptoScheme::CTR:
                        return "AES/CTR/NoPadding";
                    case ContentCryptoScheme::GCM:
                        return "AES/GCM/NoPadding";
                    case ContentCryptoScheme::GCM_COMMIT:
                        return "115";
                    default:
                        assert(0);
                        return "";
                    }
                }
            }//namespace ContentCryptoSchemeMapper
        } //namespace Crypto
    }//namespace Utils
}//namespace Aws
