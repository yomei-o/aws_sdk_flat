/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/LoggingConfig.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_LoggingConfig.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_LoggingConfig.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

LoggingConfig::LoggingConfig(JsonView jsonValue) { *this = jsonValue; }

LoggingConfig& LoggingConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LogFormat")) {
    m_logFormat = LogFormatMapper::GetLogFormatForName(jsonValue.GetString("LogFormat"));
    m_logFormatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApplicationLogLevel")) {
    m_applicationLogLevel = ApplicationLogLevelMapper::GetApplicationLogLevelForName(jsonValue.GetString("ApplicationLogLevel"));
    m_applicationLogLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SystemLogLevel")) {
    m_systemLogLevel = SystemLogLevelMapper::GetSystemLogLevelForName(jsonValue.GetString("SystemLogLevel"));
    m_systemLogLevelHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LogGroup")) {
    m_logGroup = jsonValue.GetString("LogGroup");
    m_logGroupHasBeenSet = true;
  }
  return *this;
}

JsonValue LoggingConfig::Jsonize() const {
  JsonValue payload;

  if (m_logFormatHasBeenSet) {
    payload.WithString("LogFormat", LogFormatMapper::GetNameForLogFormat(m_logFormat));
  }

  if (m_applicationLogLevelHasBeenSet) {
    payload.WithString("ApplicationLogLevel", ApplicationLogLevelMapper::GetNameForApplicationLogLevel(m_applicationLogLevel));
  }

  if (m_systemLogLevelHasBeenSet) {
    payload.WithString("SystemLogLevel", SystemLogLevelMapper::GetNameForSystemLogLevel(m_systemLogLevel));
  }

  if (m_logGroupHasBeenSet) {
    payload.WithString("LogGroup", m_logGroup);
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
