/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/AccountLimit.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_AccountLimit.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_AccountLimit.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

AccountLimit::AccountLimit(JsonView jsonValue) { *this = jsonValue; }

AccountLimit& AccountLimit::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TotalCodeSize")) {
    m_totalCodeSize = jsonValue.GetInt64("TotalCodeSize");
    m_totalCodeSizeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CodeSizeUnzipped")) {
    m_codeSizeUnzipped = jsonValue.GetInt64("CodeSizeUnzipped");
    m_codeSizeUnzippedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CodeSizeZipped")) {
    m_codeSizeZipped = jsonValue.GetInt64("CodeSizeZipped");
    m_codeSizeZippedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ConcurrentExecutions")) {
    m_concurrentExecutions = jsonValue.GetInteger("ConcurrentExecutions");
    m_concurrentExecutionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("UnreservedConcurrentExecutions")) {
    m_unreservedConcurrentExecutions = jsonValue.GetInteger("UnreservedConcurrentExecutions");
    m_unreservedConcurrentExecutionsHasBeenSet = true;
  }
  return *this;
}

JsonValue AccountLimit::Jsonize() const {
  JsonValue payload;

  if (m_totalCodeSizeHasBeenSet) {
    payload.WithInt64("TotalCodeSize", m_totalCodeSize);
  }

  if (m_codeSizeUnzippedHasBeenSet) {
    payload.WithInt64("CodeSizeUnzipped", m_codeSizeUnzipped);
  }

  if (m_codeSizeZippedHasBeenSet) {
    payload.WithInt64("CodeSizeZipped", m_codeSizeZipped);
  }

  if (m_concurrentExecutionsHasBeenSet) {
    payload.WithInteger("ConcurrentExecutions", m_concurrentExecutions);
  }

  if (m_unreservedConcurrentExecutionsHasBeenSet) {
    payload.WithInteger("UnreservedConcurrentExecutions", m_unreservedConcurrentExecutions);
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
