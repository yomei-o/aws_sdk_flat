/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/LayerVersionContentOutput.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_LayerVersionContentOutput.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_LayerVersionContentOutput.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

LayerVersionContentOutput::LayerVersionContentOutput(JsonView jsonValue) { *this = jsonValue; }

LayerVersionContentOutput& LayerVersionContentOutput::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Location")) {
    m_location = jsonValue.GetString("Location");
    m_locationHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CodeSha256")) {
    m_codeSha256 = jsonValue.GetString("CodeSha256");
    m_codeSha256HasBeenSet = true;
  }
  if (jsonValue.ValueExists("CodeSize")) {
    m_codeSize = jsonValue.GetInt64("CodeSize");
    m_codeSizeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SigningProfileVersionArn")) {
    m_signingProfileVersionArn = jsonValue.GetString("SigningProfileVersionArn");
    m_signingProfileVersionArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SigningJobArn")) {
    m_signingJobArn = jsonValue.GetString("SigningJobArn");
    m_signingJobArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ResolvedS3Object")) {
    m_resolvedS3Object = jsonValue.GetObject("ResolvedS3Object");
    m_resolvedS3ObjectHasBeenSet = true;
  }
  return *this;
}

JsonValue LayerVersionContentOutput::Jsonize() const {
  JsonValue payload;

  if (m_locationHasBeenSet) {
    payload.WithString("Location", m_location);
  }

  if (m_codeSha256HasBeenSet) {
    payload.WithString("CodeSha256", m_codeSha256);
  }

  if (m_codeSizeHasBeenSet) {
    payload.WithInt64("CodeSize", m_codeSize);
  }

  if (m_signingProfileVersionArnHasBeenSet) {
    payload.WithString("SigningProfileVersionArn", m_signingProfileVersionArn);
  }

  if (m_signingJobArnHasBeenSet) {
    payload.WithString("SigningJobArn", m_signingJobArn);
  }

  if (m_resolvedS3ObjectHasBeenSet) {
    payload.WithObject("ResolvedS3Object", m_resolvedS3Object.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
