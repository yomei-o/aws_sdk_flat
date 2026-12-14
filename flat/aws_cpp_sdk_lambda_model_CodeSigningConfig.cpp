/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/CodeSigningConfig.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_CodeSigningConfig.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_CodeSigningConfig.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

CodeSigningConfig::CodeSigningConfig(JsonView jsonValue) { *this = jsonValue; }

CodeSigningConfig& CodeSigningConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CodeSigningConfigId")) {
    m_codeSigningConfigId = jsonValue.GetString("CodeSigningConfigId");
    m_codeSigningConfigIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CodeSigningConfigArn")) {
    m_codeSigningConfigArn = jsonValue.GetString("CodeSigningConfigArn");
    m_codeSigningConfigArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AllowedPublishers")) {
    m_allowedPublishers = jsonValue.GetObject("AllowedPublishers");
    m_allowedPublishersHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CodeSigningPolicies")) {
    m_codeSigningPolicies = jsonValue.GetObject("CodeSigningPolicies");
    m_codeSigningPoliciesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModified")) {
    m_lastModified = jsonValue.GetString("LastModified");
    m_lastModifiedHasBeenSet = true;
  }
  return *this;
}

JsonValue CodeSigningConfig::Jsonize() const {
  JsonValue payload;

  if (m_codeSigningConfigIdHasBeenSet) {
    payload.WithString("CodeSigningConfigId", m_codeSigningConfigId);
  }

  if (m_codeSigningConfigArnHasBeenSet) {
    payload.WithString("CodeSigningConfigArn", m_codeSigningConfigArn);
  }

  if (m_descriptionHasBeenSet) {
    payload.WithString("Description", m_description);
  }

  if (m_allowedPublishersHasBeenSet) {
    payload.WithObject("AllowedPublishers", m_allowedPublishers.Jsonize());
  }

  if (m_codeSigningPoliciesHasBeenSet) {
    payload.WithObject("CodeSigningPolicies", m_codeSigningPolicies.Jsonize());
  }

  if (m_lastModifiedHasBeenSet) {
    payload.WithString("LastModified", m_lastModified);
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
