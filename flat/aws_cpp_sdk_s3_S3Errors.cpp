/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/S3Errors.cpp */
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
#line 1 "aws_cpp_sdk_s3_S3Errors.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_client_AWSError.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_s3_S3Errors.h"
#include "aws_s3_model_InvalidObjectState.h"

using namespace Aws::Client;
using namespace Aws::Utils;
using namespace Aws::S3;
using namespace Aws::S3::Model;

namespace Aws {
namespace S3 {
template <>
AWS_S3_API InvalidObjectState S3Error::GetModeledError() {
  assert(this->GetErrorType() == S3Errors::INVALID_OBJECT_STATE);
  return InvalidObjectState(this->GetXmlPayload().GetRootElement());
}

namespace S3ErrorMapper {

static const int NO_SUCH_PART_HASH = HashingUtils::HashString("NoSuchPart");
static const int ANNOTATION_LIMIT_EXCEEDED_HASH = HashingUtils::HashString("AnnotationLimitExceeded");
static const int NO_SUCH_UPLOAD_HASH = HashingUtils::HashString("NoSuchUpload");
static const int ENCRYPTION_TYPE_MISMATCH_HASH = HashingUtils::HashString("EncryptionTypeMismatch");
static const int INVALID_ANNOTATION_NAME_HASH = HashingUtils::HashString("InvalidAnnotationName");
static const int UNSUPPORTED_MEDIA_TYPE_HASH = HashingUtils::HashString("UnsupportedMediaType");
static const int INVALID_REQUEST_HASH = HashingUtils::HashString("InvalidRequest");
static const int NO_SUCH_ANNOTATION_HASH = HashingUtils::HashString("NoSuchAnnotation");
static const int BUCKET_ALREADY_OWNED_BY_YOU_HASH = HashingUtils::HashString("BucketAlreadyOwnedByYou");
static const int INVALID_WRITE_OFFSET_HASH = HashingUtils::HashString("InvalidWriteOffset");
static const int OBJECT_ALREADY_IN_ACTIVE_TIER_HASH = HashingUtils::HashString("ObjectAlreadyInActiveTierError");
static const int NO_SUCH_BUCKET_HASH = HashingUtils::HashString("NoSuchBucket");
static const int INVALID_PREFIX_HASH = HashingUtils::HashString("InvalidPrefix");
static const int TOO_MANY_PARTS_HASH = HashingUtils::HashString("TooManyParts");
static const int IDEMPOTENCY_PARAMETER_MISMATCH_HASH = HashingUtils::HashString("IdempotencyParameterMismatch");
static const int NO_SUCH_KEY_HASH = HashingUtils::HashString("NoSuchKey");
static const int ANNOTATION_NAME_TOO_LONG_HASH = HashingUtils::HashString("AnnotationNameTooLong");
static const int OBJECT_NOT_IN_ACTIVE_TIER_HASH = HashingUtils::HashString("ObjectNotInActiveTierError");
static const int BUCKET_ALREADY_EXISTS_HASH = HashingUtils::HashString("BucketAlreadyExists");
static const int INVALID_OBJECT_STATE_HASH = HashingUtils::HashString("InvalidObjectState");

AWSError<CoreErrors> GetErrorForName(const char* errorName) {
  int hashCode = HashingUtils::HashString(errorName);

  if (hashCode == NO_SUCH_PART_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::NO_SUCH_PART), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == ANNOTATION_LIMIT_EXCEEDED_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::ANNOTATION_LIMIT_EXCEEDED), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == NO_SUCH_UPLOAD_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::NO_SUCH_UPLOAD), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == ENCRYPTION_TYPE_MISMATCH_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::ENCRYPTION_TYPE_MISMATCH), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_ANNOTATION_NAME_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::INVALID_ANNOTATION_NAME), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == UNSUPPORTED_MEDIA_TYPE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::UNSUPPORTED_MEDIA_TYPE), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_REQUEST_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::INVALID_REQUEST), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == NO_SUCH_ANNOTATION_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::NO_SUCH_ANNOTATION), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == BUCKET_ALREADY_OWNED_BY_YOU_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::BUCKET_ALREADY_OWNED_BY_YOU), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_WRITE_OFFSET_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::INVALID_WRITE_OFFSET), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == OBJECT_ALREADY_IN_ACTIVE_TIER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::OBJECT_ALREADY_IN_ACTIVE_TIER), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == NO_SUCH_BUCKET_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::NO_SUCH_BUCKET), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_PREFIX_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::INVALID_PREFIX), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == TOO_MANY_PARTS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::TOO_MANY_PARTS), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == IDEMPOTENCY_PARAMETER_MISMATCH_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::IDEMPOTENCY_PARAMETER_MISMATCH), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == NO_SUCH_KEY_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::NO_SUCH_KEY), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == ANNOTATION_NAME_TOO_LONG_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::ANNOTATION_NAME_TOO_LONG), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == OBJECT_NOT_IN_ACTIVE_TIER_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::OBJECT_NOT_IN_ACTIVE_TIER), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == BUCKET_ALREADY_EXISTS_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::BUCKET_ALREADY_EXISTS), RetryableType::NOT_RETRYABLE);
  } else if (hashCode == INVALID_OBJECT_STATE_HASH) {
    return AWSError<CoreErrors>(static_cast<CoreErrors>(S3Errors::INVALID_OBJECT_STATE), RetryableType::NOT_RETRYABLE);
  }
  return AWSError<CoreErrors>(CoreErrors::UNKNOWN, false);
}

}  // namespace S3ErrorMapper
}  // namespace S3
}  // namespace Aws
