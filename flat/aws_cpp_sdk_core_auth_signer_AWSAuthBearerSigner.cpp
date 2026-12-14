/* aws_sdk_flat: src/aws-cpp-sdk-core/source/auth/signer/AWSAuthBearerSigner.cpp */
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
#line 1 "aws_cpp_sdk_core_auth_signer_AWSAuthBearerSigner.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_auth_signer_AWSAuthBearerSigner.h"
#include "aws_core_auth_bearer_token_provider_AWSBearerTokenProviderBase.h"

#include "aws_core_utils_logging_LogMacros.h"
#include "aws_core_http_HttpRequest.h"

namespace Aws
{
    namespace Auth
    {
        const char BEARER_SIGNER[] = "Bearer";
    }

    namespace Client
    {
        static const char LOGGING_TAG[] = "AWSAuthBearerSigner";
        static const char AUTHORIZATION_HEADER[] = "authorization";

        bool AWSAuthBearerSigner::SignRequest(Aws::Http::HttpRequest& ioRequest) const
        {
            if(Aws::Http::Scheme::HTTPS != ioRequest.GetUri().GetScheme())
            {
                // Clients MUST always use TLS (https) or equivalent transport security
                // when making requests with bearer tokens.
                // https://datatracker.ietf.org/doc/html/rfc6750
                AWS_LOGSTREAM_ERROR(LOGGING_TAG, "HTTPS scheme must be used with a bearer token authorization");
                return false;
            }
            if(!m_bearerTokenProvider)
            {
                AWS_LOGSTREAM_FATAL(LOGGING_TAG, "Unexpected nullptr AWSAuthBearerSigner::m_bearerTokenProvider");
                return false;
            }
            const Aws::Auth::AWSBearerToken& token = m_bearerTokenProvider->GetAWSBearerToken();
            if(token.IsExpiredOrEmpty())
            {
                AWS_LOGSTREAM_ERROR(LOGGING_TAG, "Invalid bearer token to use: expired or empty");
                return false;
            }

            ioRequest.SetHeaderValue(AUTHORIZATION_HEADER, "Bearer " + token.GetToken());
            return true;
        }
    }
}
