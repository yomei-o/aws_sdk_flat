/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/SourceAccessType.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_SourceAccessType.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_lambda_model_SourceAccessType.h"

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace SourceAccessTypeMapper {

static const int BASIC_AUTH_HASH = HashingUtils::HashString("BASIC_AUTH");
static const int VPC_SUBNET_HASH = HashingUtils::HashString("VPC_SUBNET");
static const int VPC_SECURITY_GROUP_HASH = HashingUtils::HashString("VPC_SECURITY_GROUP");
static const int SASL_SCRAM_512_AUTH_HASH = HashingUtils::HashString("SASL_SCRAM_512_AUTH");
static const int SASL_SCRAM_256_AUTH_HASH = HashingUtils::HashString("SASL_SCRAM_256_AUTH");
static const int VIRTUAL_HOST_HASH = HashingUtils::HashString("VIRTUAL_HOST");
static const int CLIENT_CERTIFICATE_TLS_AUTH_HASH = HashingUtils::HashString("CLIENT_CERTIFICATE_TLS_AUTH");
static const int SERVER_ROOT_CA_CERTIFICATE_HASH = HashingUtils::HashString("SERVER_ROOT_CA_CERTIFICATE");
static const int OAUTHBEARER_AUTH_HASH = HashingUtils::HashString("OAUTHBEARER_AUTH");
static const int OAUTHBEARER_SCOPE_HASH = HashingUtils::HashString("OAUTHBEARER_SCOPE");
static const int OAUTHBEARER_AUDIENCE_HASH = HashingUtils::HashString("OAUTHBEARER_AUDIENCE");
static const int OAUTHBEARER_LOGICAL_CLUSTER_HASH = HashingUtils::HashString("OAUTHBEARER_LOGICAL_CLUSTER");
static const int OAUTHBEARER_IDENTITY_POOL_HASH = HashingUtils::HashString("OAUTHBEARER_IDENTITY_POOL");
static const int IAM_AUTH_HASH = HashingUtils::HashString("IAM_AUTH");
static const int IAM_OAUTHBEARER_AUTH_HASH = HashingUtils::HashString("IAM_OAUTHBEARER_AUTH");

SourceAccessType GetSourceAccessTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BASIC_AUTH_HASH) {
    return SourceAccessType::BASIC_AUTH;
  } else if (hashCode == VPC_SUBNET_HASH) {
    return SourceAccessType::VPC_SUBNET;
  } else if (hashCode == VPC_SECURITY_GROUP_HASH) {
    return SourceAccessType::VPC_SECURITY_GROUP;
  } else if (hashCode == SASL_SCRAM_512_AUTH_HASH) {
    return SourceAccessType::SASL_SCRAM_512_AUTH;
  } else if (hashCode == SASL_SCRAM_256_AUTH_HASH) {
    return SourceAccessType::SASL_SCRAM_256_AUTH;
  } else if (hashCode == VIRTUAL_HOST_HASH) {
    return SourceAccessType::VIRTUAL_HOST;
  } else if (hashCode == CLIENT_CERTIFICATE_TLS_AUTH_HASH) {
    return SourceAccessType::CLIENT_CERTIFICATE_TLS_AUTH;
  } else if (hashCode == SERVER_ROOT_CA_CERTIFICATE_HASH) {
    return SourceAccessType::SERVER_ROOT_CA_CERTIFICATE;
  } else if (hashCode == OAUTHBEARER_AUTH_HASH) {
    return SourceAccessType::OAUTHBEARER_AUTH;
  } else if (hashCode == OAUTHBEARER_SCOPE_HASH) {
    return SourceAccessType::OAUTHBEARER_SCOPE;
  } else if (hashCode == OAUTHBEARER_AUDIENCE_HASH) {
    return SourceAccessType::OAUTHBEARER_AUDIENCE;
  } else if (hashCode == OAUTHBEARER_LOGICAL_CLUSTER_HASH) {
    return SourceAccessType::OAUTHBEARER_LOGICAL_CLUSTER;
  } else if (hashCode == OAUTHBEARER_IDENTITY_POOL_HASH) {
    return SourceAccessType::OAUTHBEARER_IDENTITY_POOL;
  } else if (hashCode == IAM_AUTH_HASH) {
    return SourceAccessType::IAM_AUTH;
  } else if (hashCode == IAM_OAUTHBEARER_AUTH_HASH) {
    return SourceAccessType::IAM_OAUTHBEARER_AUTH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<SourceAccessType>(hashCode);
  }

  return SourceAccessType::NOT_SET;
}

Aws::String GetNameForSourceAccessType(SourceAccessType enumValue) {
  switch (enumValue) {
    case SourceAccessType::NOT_SET:
      return {};
    case SourceAccessType::BASIC_AUTH:
      return "BASIC_AUTH";
    case SourceAccessType::VPC_SUBNET:
      return "VPC_SUBNET";
    case SourceAccessType::VPC_SECURITY_GROUP:
      return "VPC_SECURITY_GROUP";
    case SourceAccessType::SASL_SCRAM_512_AUTH:
      return "SASL_SCRAM_512_AUTH";
    case SourceAccessType::SASL_SCRAM_256_AUTH:
      return "SASL_SCRAM_256_AUTH";
    case SourceAccessType::VIRTUAL_HOST:
      return "VIRTUAL_HOST";
    case SourceAccessType::CLIENT_CERTIFICATE_TLS_AUTH:
      return "CLIENT_CERTIFICATE_TLS_AUTH";
    case SourceAccessType::SERVER_ROOT_CA_CERTIFICATE:
      return "SERVER_ROOT_CA_CERTIFICATE";
    case SourceAccessType::OAUTHBEARER_AUTH:
      return "OAUTHBEARER_AUTH";
    case SourceAccessType::OAUTHBEARER_SCOPE:
      return "OAUTHBEARER_SCOPE";
    case SourceAccessType::OAUTHBEARER_AUDIENCE:
      return "OAUTHBEARER_AUDIENCE";
    case SourceAccessType::OAUTHBEARER_LOGICAL_CLUSTER:
      return "OAUTHBEARER_LOGICAL_CLUSTER";
    case SourceAccessType::OAUTHBEARER_IDENTITY_POOL:
      return "OAUTHBEARER_IDENTITY_POOL";
    case SourceAccessType::IAM_AUTH:
      return "IAM_AUTH";
    case SourceAccessType::IAM_OAUTHBEARER_AUTH:
      return "IAM_OAUTHBEARER_AUTH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace SourceAccessTypeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
