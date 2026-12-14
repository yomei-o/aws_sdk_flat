/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/OperationType.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_OperationType.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_lambda_model_OperationType.h"

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace OperationTypeMapper {

static const int EXECUTION_HASH = HashingUtils::HashString("EXECUTION");
static const int CONTEXT_HASH = HashingUtils::HashString("CONTEXT");
static const int STEP_HASH = HashingUtils::HashString("STEP");
static const int WAIT_HASH = HashingUtils::HashString("WAIT");
static const int CALLBACK_HASH = HashingUtils::HashString("CALLBACK");
static const int CHAINED_INVOKE_HASH = HashingUtils::HashString("CHAINED_INVOKE");

OperationType GetOperationTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EXECUTION_HASH) {
    return OperationType::EXECUTION;
  } else if (hashCode == CONTEXT_HASH) {
    return OperationType::CONTEXT;
  } else if (hashCode == STEP_HASH) {
    return OperationType::STEP;
  } else if (hashCode == WAIT_HASH) {
    return OperationType::WAIT;
  } else if (hashCode == CALLBACK_HASH) {
    return OperationType::CALLBACK;
  } else if (hashCode == CHAINED_INVOKE_HASH) {
    return OperationType::CHAINED_INVOKE;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<OperationType>(hashCode);
  }

  return OperationType::NOT_SET;
}

Aws::String GetNameForOperationType(OperationType enumValue) {
  switch (enumValue) {
    case OperationType::NOT_SET:
      return {};
    case OperationType::EXECUTION:
      return "EXECUTION";
    case OperationType::CONTEXT:
      return "CONTEXT";
    case OperationType::STEP:
      return "STEP";
    case OperationType::WAIT:
      return "WAIT";
    case OperationType::CALLBACK:
      return "CALLBACK";
    case OperationType::CHAINED_INVOKE:
      return "CHAINED_INVOKE";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace OperationTypeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
