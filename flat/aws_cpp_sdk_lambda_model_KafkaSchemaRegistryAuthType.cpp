/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/KafkaSchemaRegistryAuthType.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_KafkaSchemaRegistryAuthType.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_lambda_model_KafkaSchemaRegistryAuthType.h"

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace KafkaSchemaRegistryAuthTypeMapper {

static const int BASIC_AUTH_HASH = HashingUtils::HashString("BASIC_AUTH");
static const int CLIENT_CERTIFICATE_TLS_AUTH_HASH = HashingUtils::HashString("CLIENT_CERTIFICATE_TLS_AUTH");
static const int SERVER_ROOT_CA_CERTIFICATE_HASH = HashingUtils::HashString("SERVER_ROOT_CA_CERTIFICATE");
static const int OAUTHBEARER_AUTH_HASH = HashingUtils::HashString("OAUTHBEARER_AUTH");

KafkaSchemaRegistryAuthType GetKafkaSchemaRegistryAuthTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == BASIC_AUTH_HASH) {
    return KafkaSchemaRegistryAuthType::BASIC_AUTH;
  } else if (hashCode == CLIENT_CERTIFICATE_TLS_AUTH_HASH) {
    return KafkaSchemaRegistryAuthType::CLIENT_CERTIFICATE_TLS_AUTH;
  } else if (hashCode == SERVER_ROOT_CA_CERTIFICATE_HASH) {
    return KafkaSchemaRegistryAuthType::SERVER_ROOT_CA_CERTIFICATE;
  } else if (hashCode == OAUTHBEARER_AUTH_HASH) {
    return KafkaSchemaRegistryAuthType::OAUTHBEARER_AUTH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<KafkaSchemaRegistryAuthType>(hashCode);
  }

  return KafkaSchemaRegistryAuthType::NOT_SET;
}

Aws::String GetNameForKafkaSchemaRegistryAuthType(KafkaSchemaRegistryAuthType enumValue) {
  switch (enumValue) {
    case KafkaSchemaRegistryAuthType::NOT_SET:
      return {};
    case KafkaSchemaRegistryAuthType::BASIC_AUTH:
      return "BASIC_AUTH";
    case KafkaSchemaRegistryAuthType::CLIENT_CERTIFICATE_TLS_AUTH:
      return "CLIENT_CERTIFICATE_TLS_AUTH";
    case KafkaSchemaRegistryAuthType::SERVER_ROOT_CA_CERTIFICATE:
      return "SERVER_ROOT_CA_CERTIFICATE";
    case KafkaSchemaRegistryAuthType::OAUTHBEARER_AUTH:
      return "OAUTHBEARER_AUTH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace KafkaSchemaRegistryAuthTypeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
