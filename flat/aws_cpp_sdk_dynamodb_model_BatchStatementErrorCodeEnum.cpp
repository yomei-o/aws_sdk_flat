/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/BatchStatementErrorCodeEnum.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_BatchStatementErrorCodeEnum.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_dynamodb_model_BatchStatementErrorCodeEnum.h"

using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {
namespace BatchStatementErrorCodeEnumMapper {

static const int ConditionalCheckFailed_HASH = HashingUtils::HashString("ConditionalCheckFailed");
static const int ItemCollectionSizeLimitExceeded_HASH = HashingUtils::HashString("ItemCollectionSizeLimitExceeded");
static const int RequestLimitExceeded_HASH = HashingUtils::HashString("RequestLimitExceeded");
static const int ValidationError_HASH = HashingUtils::HashString("ValidationError");
static const int ProvisionedThroughputExceeded_HASH = HashingUtils::HashString("ProvisionedThroughputExceeded");
static const int TransactionConflict_HASH = HashingUtils::HashString("TransactionConflict");
static const int ThrottlingError_HASH = HashingUtils::HashString("ThrottlingError");
static const int InternalServerError_HASH = HashingUtils::HashString("InternalServerError");
static const int ResourceNotFound_HASH = HashingUtils::HashString("ResourceNotFound");
static const int AccessDenied_HASH = HashingUtils::HashString("AccessDenied");
static const int DuplicateItem_HASH = HashingUtils::HashString("DuplicateItem");

BatchStatementErrorCodeEnum GetBatchStatementErrorCodeEnumForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == ConditionalCheckFailed_HASH) {
    return BatchStatementErrorCodeEnum::ConditionalCheckFailed;
  } else if (hashCode == ItemCollectionSizeLimitExceeded_HASH) {
    return BatchStatementErrorCodeEnum::ItemCollectionSizeLimitExceeded;
  } else if (hashCode == RequestLimitExceeded_HASH) {
    return BatchStatementErrorCodeEnum::RequestLimitExceeded;
  } else if (hashCode == ValidationError_HASH) {
    return BatchStatementErrorCodeEnum::ValidationError;
  } else if (hashCode == ProvisionedThroughputExceeded_HASH) {
    return BatchStatementErrorCodeEnum::ProvisionedThroughputExceeded;
  } else if (hashCode == TransactionConflict_HASH) {
    return BatchStatementErrorCodeEnum::TransactionConflict;
  } else if (hashCode == ThrottlingError_HASH) {
    return BatchStatementErrorCodeEnum::ThrottlingError;
  } else if (hashCode == InternalServerError_HASH) {
    return BatchStatementErrorCodeEnum::InternalServerError;
  } else if (hashCode == ResourceNotFound_HASH) {
    return BatchStatementErrorCodeEnum::ResourceNotFound;
  } else if (hashCode == AccessDenied_HASH) {
    return BatchStatementErrorCodeEnum::AccessDenied;
  } else if (hashCode == DuplicateItem_HASH) {
    return BatchStatementErrorCodeEnum::DuplicateItem;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BatchStatementErrorCodeEnum>(hashCode);
  }

  return BatchStatementErrorCodeEnum::NOT_SET;
}

Aws::String GetNameForBatchStatementErrorCodeEnum(BatchStatementErrorCodeEnum enumValue) {
  switch (enumValue) {
    case BatchStatementErrorCodeEnum::NOT_SET:
      return {};
    case BatchStatementErrorCodeEnum::ConditionalCheckFailed:
      return "ConditionalCheckFailed";
    case BatchStatementErrorCodeEnum::ItemCollectionSizeLimitExceeded:
      return "ItemCollectionSizeLimitExceeded";
    case BatchStatementErrorCodeEnum::RequestLimitExceeded:
      return "RequestLimitExceeded";
    case BatchStatementErrorCodeEnum::ValidationError:
      return "ValidationError";
    case BatchStatementErrorCodeEnum::ProvisionedThroughputExceeded:
      return "ProvisionedThroughputExceeded";
    case BatchStatementErrorCodeEnum::TransactionConflict:
      return "TransactionConflict";
    case BatchStatementErrorCodeEnum::ThrottlingError:
      return "ThrottlingError";
    case BatchStatementErrorCodeEnum::InternalServerError:
      return "InternalServerError";
    case BatchStatementErrorCodeEnum::ResourceNotFound:
      return "ResourceNotFound";
    case BatchStatementErrorCodeEnum::AccessDenied:
      return "AccessDenied";
    case BatchStatementErrorCodeEnum::DuplicateItem:
      return "DuplicateItem";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BatchStatementErrorCodeEnumMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
