/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/ThrottleReason.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_ThrottleReason.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_lambda_model_ThrottleReason.h"

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace ThrottleReasonMapper {

static const int ConcurrentInvocationLimitExceeded_HASH = HashingUtils::HashString("ConcurrentInvocationLimitExceeded");
static const int FunctionInvocationRateLimitExceeded_HASH = HashingUtils::HashString("FunctionInvocationRateLimitExceeded");
static const int ReservedFunctionConcurrentInvocationLimitExceeded_HASH =
    HashingUtils::HashString("ReservedFunctionConcurrentInvocationLimitExceeded");
static const int ReservedFunctionInvocationRateLimitExceeded_HASH = HashingUtils::HashString("ReservedFunctionInvocationRateLimitExceeded");
static const int CallerRateLimitExceeded_HASH = HashingUtils::HashString("CallerRateLimitExceeded");
static const int ConcurrentSnapshotCreateLimitExceeded_HASH = HashingUtils::HashString("ConcurrentSnapshotCreateLimitExceeded");

ThrottleReason GetThrottleReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ConcurrentInvocationLimitExceeded_HASH) {
    return ThrottleReason::ConcurrentInvocationLimitExceeded;
  } else if (hashCode == FunctionInvocationRateLimitExceeded_HASH) {
    return ThrottleReason::FunctionInvocationRateLimitExceeded;
  } else if (hashCode == ReservedFunctionConcurrentInvocationLimitExceeded_HASH) {
    return ThrottleReason::ReservedFunctionConcurrentInvocationLimitExceeded;
  } else if (hashCode == ReservedFunctionInvocationRateLimitExceeded_HASH) {
    return ThrottleReason::ReservedFunctionInvocationRateLimitExceeded;
  } else if (hashCode == CallerRateLimitExceeded_HASH) {
    return ThrottleReason::CallerRateLimitExceeded;
  } else if (hashCode == ConcurrentSnapshotCreateLimitExceeded_HASH) {
    return ThrottleReason::ConcurrentSnapshotCreateLimitExceeded;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ThrottleReason>(hashCode);
  }

  return ThrottleReason::NOT_SET;
}

Aws::String GetNameForThrottleReason(ThrottleReason enumValue) {
  switch (enumValue) {
    case ThrottleReason::NOT_SET:
      return {};
    case ThrottleReason::ConcurrentInvocationLimitExceeded:
      return "ConcurrentInvocationLimitExceeded";
    case ThrottleReason::FunctionInvocationRateLimitExceeded:
      return "FunctionInvocationRateLimitExceeded";
    case ThrottleReason::ReservedFunctionConcurrentInvocationLimitExceeded:
      return "ReservedFunctionConcurrentInvocationLimitExceeded";
    case ThrottleReason::ReservedFunctionInvocationRateLimitExceeded:
      return "ReservedFunctionInvocationRateLimitExceeded";
    case ThrottleReason::CallerRateLimitExceeded:
      return "CallerRateLimitExceeded";
    case ThrottleReason::ConcurrentSnapshotCreateLimitExceeded:
      return "ConcurrentSnapshotCreateLimitExceeded";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ThrottleReasonMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
