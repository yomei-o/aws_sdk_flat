/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/EventSourceMappingSystemLogLevel.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_EventSourceMappingSystemLogLevel.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_lambda_model_EventSourceMappingSystemLogLevel.h"

using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {
namespace EventSourceMappingSystemLogLevelMapper {

static const int DEBUG__HASH = HashingUtils::HashString("DEBUG");
static const int INFO_HASH = HashingUtils::HashString("INFO");
static const int WARN_HASH = HashingUtils::HashString("WARN");

EventSourceMappingSystemLogLevel GetEventSourceMappingSystemLogLevelForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == DEBUG__HASH) {
    return EventSourceMappingSystemLogLevel::DEBUG_;
  } else if (hashCode == INFO_HASH) {
    return EventSourceMappingSystemLogLevel::INFO;
  } else if (hashCode == WARN_HASH) {
    return EventSourceMappingSystemLogLevel::WARN;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<EventSourceMappingSystemLogLevel>(hashCode);
  }

  return EventSourceMappingSystemLogLevel::NOT_SET;
}

Aws::String GetNameForEventSourceMappingSystemLogLevel(EventSourceMappingSystemLogLevel enumValue) {
  switch (enumValue) {
    case EventSourceMappingSystemLogLevel::NOT_SET:
      return {};
    case EventSourceMappingSystemLogLevel::DEBUG_:
      return "DEBUG";
    case EventSourceMappingSystemLogLevel::INFO:
      return "INFO";
    case EventSourceMappingSystemLogLevel::WARN:
      return "WARN";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace EventSourceMappingSystemLogLevelMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
