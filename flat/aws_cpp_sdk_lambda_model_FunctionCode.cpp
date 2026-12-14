/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/FunctionCode.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_FunctionCode.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_HashingUtils.h"
#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_FunctionCode.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

FunctionCode::FunctionCode(JsonView jsonValue) { *this = jsonValue; }

FunctionCode& FunctionCode::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("ZipFile")) {
    m_zipFile = HashingUtils::Base64Decode(jsonValue.GetString("ZipFile"));
    m_zipFileHasBeenSet = true;
  }
  if (jsonValue.ValueExists("S3Bucket")) {
    m_s3Bucket = jsonValue.GetString("S3Bucket");
    m_s3BucketHasBeenSet = true;
  }
  if (jsonValue.ValueExists("S3Key")) {
    m_s3Key = jsonValue.GetString("S3Key");
    m_s3KeyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("S3ObjectVersion")) {
    m_s3ObjectVersion = jsonValue.GetString("S3ObjectVersion");
    m_s3ObjectVersionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("S3ObjectStorageMode")) {
    m_s3ObjectStorageMode = S3ObjectStorageModeMapper::GetS3ObjectStorageModeForName(jsonValue.GetString("S3ObjectStorageMode"));
    m_s3ObjectStorageModeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ImageUri")) {
    m_imageUri = jsonValue.GetString("ImageUri");
    m_imageUriHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceKMSKeyArn")) {
    m_sourceKMSKeyArn = jsonValue.GetString("SourceKMSKeyArn");
    m_sourceKMSKeyArnHasBeenSet = true;
  }
  return *this;
}

JsonValue FunctionCode::Jsonize() const {
  JsonValue payload;

  if (m_zipFileHasBeenSet) {
    payload.WithString("ZipFile", HashingUtils::Base64Encode(m_zipFile));
  }

  if (m_s3BucketHasBeenSet) {
    payload.WithString("S3Bucket", m_s3Bucket);
  }

  if (m_s3KeyHasBeenSet) {
    payload.WithString("S3Key", m_s3Key);
  }

  if (m_s3ObjectVersionHasBeenSet) {
    payload.WithString("S3ObjectVersion", m_s3ObjectVersion);
  }

  if (m_s3ObjectStorageModeHasBeenSet) {
    payload.WithString("S3ObjectStorageMode", S3ObjectStorageModeMapper::GetNameForS3ObjectStorageMode(m_s3ObjectStorageMode));
  }

  if (m_imageUriHasBeenSet) {
    payload.WithString("ImageUri", m_imageUri);
  }

  if (m_sourceKMSKeyArnHasBeenSet) {
    payload.WithString("SourceKMSKeyArn", m_sourceKMSKeyArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
