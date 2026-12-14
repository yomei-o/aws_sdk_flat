/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/S3ExpressSigner.cpp */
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
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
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
#line 1 "aws_cpp_sdk_s3_S3ExpressSigner.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_auth_AWSCredentialsProvider.h"
#include "aws_core_platform_Environment.h"
#include "aws_core_utils_UUID.h"
#include "aws_core_utils_logging_LogMacros.h"
#include "aws_s3_S3ExpressSigner.h"

#include <utility>

using namespace Aws::S3;
using namespace Aws::Client;
using namespace Aws::Config;
using namespace Aws::Environment;
using namespace Aws::Utils;

static const char *S3_EXPRESS_SIGNER_NAME = "S3ExpressSigner";
static const char *S3_EXPRESS_HEADER = "x-amz-s3session-token";
static const char *S3_EXPRESS_QUERY_PARAM = "X-Amz-S3session-Token";
static const char *S3_EXPRESS_SERVICE_NAME = "s3express";

S3ExpressSigner::S3ExpressSigner(std::shared_ptr<S3ExpressIdentityProvider> S3ExpressIdentityProvider,
                                 const std::shared_ptr<Aws::Auth::AWSCredentialsProvider> &credentialsProvider,
                                 const Aws::String &serviceName, const Aws::String &region,
                                 AWSAuthV4Signer::PayloadSigningPolicy signingPolicy, bool urlEscapePath,
                                 Aws::Auth::AWSSigningAlgorithm signingAlgorithm)
    : AWSAuthV4Signer(credentialsProvider, serviceName.c_str(), region, signingPolicy, urlEscapePath, signingAlgorithm),
      m_S3ExpressIdentityProvider(std::move(S3ExpressIdentityProvider)) {}

const char *S3ExpressSigner::GetName() const { return S3_EXPRESS_SIGNER_NAME; }

bool S3ExpressSigner::SignRequest(Aws::Http::HttpRequest &request, const char *region, const char *serviceName, bool signBody) const {
  const auto requestId =
      Aws::GetWithDefault(request.GetServiceSpecificParameters()->parameterMap, Aws::String("dedupeId"), Aws::String(UUID::RandomUUID()));
  if (hasRequestId(requestId)) {
    // We were already processing this request and are attempting to sign
    // it again in infinite recursion
    AWS_LOG_ERROR(S3_EXPRESS_SIGNER_NAME, "Refusing to sign request more than once")
    return false;
  }
  putRequestId(requestId);
  auto identity = m_S3ExpressIdentityProvider->GetS3ExpressIdentity(request.GetServiceSpecificParameters());
  request.SetHeaderValue(S3_EXPRESS_HEADER, identity.getSessionToken());
  auto isSigned = AWSAuthV4Signer::SignRequest(request, region, serviceName, signBody);
  deleteRequestId(requestId);
  return isSigned;
}

bool S3ExpressSigner::PresignRequest(Aws::Http::HttpRequest &request, const char *region, const char *serviceName,
                                     long long int expirationInSeconds) const {
  const auto requestId =
      Aws::GetWithDefault(request.GetServiceSpecificParameters()->parameterMap, Aws::String("dedupeId"), Aws::String(UUID::RandomUUID()));
  if (hasRequestId(requestId)) {
    // We were already processing this request and are attempting to sign
    // it again in infinite recursion
    AWS_LOG_ERROR(S3_EXPRESS_SIGNER_NAME, "Refusing to sign request more than once")
    return false;
  }
  putRequestId(requestId);
  auto identity = m_S3ExpressIdentityProvider->GetS3ExpressIdentity(request.GetServiceSpecificParameters());
  request.AddQueryStringParameter(S3_EXPRESS_QUERY_PARAM, identity.getSessionToken());
  auto isSigned = AWSAuthV4Signer::PresignRequest(request, region, serviceName, expirationInSeconds);
  deleteRequestId(requestId);
  return isSigned;
}

bool S3ExpressSigner::ServiceRequireUnsignedPayload(const Aws::String &serviceName) const {
  return S3_EXPRESS_SERVICE_NAME == serviceName || AWSAuthV4Signer::ServiceRequireUnsignedPayload(serviceName);
}

Aws::Auth::AWSCredentials S3ExpressSigner::GetCredentials(
    const std::shared_ptr<Aws::Http::ServiceSpecificParameters> &serviceSpecificParameters) const {
  auto identity = m_S3ExpressIdentityProvider->GetS3ExpressIdentity(serviceSpecificParameters);
  return {identity.getAccessKeyId(), identity.getSecretKeyId()};
}
