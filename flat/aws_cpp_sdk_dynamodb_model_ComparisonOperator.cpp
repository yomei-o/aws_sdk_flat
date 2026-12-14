/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/ComparisonOperator.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_ComparisonOperator.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_dynamodb_model_ComparisonOperator.h"

using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {
namespace ComparisonOperatorMapper {

static const int EQ_HASH = HashingUtils::HashString("EQ");
static const int NE_HASH = HashingUtils::HashString("NE");
static const int IN_HASH = HashingUtils::HashString("IN");
static const int LE_HASH = HashingUtils::HashString("LE");
static const int LT_HASH = HashingUtils::HashString("LT");
static const int GE_HASH = HashingUtils::HashString("GE");
static const int GT_HASH = HashingUtils::HashString("GT");
static const int BETWEEN_HASH = HashingUtils::HashString("BETWEEN");
static const int NOT_NULL_HASH = HashingUtils::HashString("NOT_NULL");
static const int NULL__HASH = HashingUtils::HashString("NULL");
static const int CONTAINS_HASH = HashingUtils::HashString("CONTAINS");
static const int NOT_CONTAINS_HASH = HashingUtils::HashString("NOT_CONTAINS");
static const int BEGINS_WITH_HASH = HashingUtils::HashString("BEGINS_WITH");

ComparisonOperator GetComparisonOperatorForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == EQ_HASH) {
    return ComparisonOperator::EQ;
  } else if (hashCode == NE_HASH) {
    return ComparisonOperator::NE;
  } else if (hashCode == IN_HASH) {
    return ComparisonOperator::IN;
  } else if (hashCode == LE_HASH) {
    return ComparisonOperator::LE;
  } else if (hashCode == LT_HASH) {
    return ComparisonOperator::LT;
  } else if (hashCode == GE_HASH) {
    return ComparisonOperator::GE;
  } else if (hashCode == GT_HASH) {
    return ComparisonOperator::GT;
  } else if (hashCode == BETWEEN_HASH) {
    return ComparisonOperator::BETWEEN;
  } else if (hashCode == NOT_NULL_HASH) {
    return ComparisonOperator::NOT_NULL;
  } else if (hashCode == NULL__HASH) {
    return ComparisonOperator::NULL_;
  } else if (hashCode == CONTAINS_HASH) {
    return ComparisonOperator::CONTAINS;
  } else if (hashCode == NOT_CONTAINS_HASH) {
    return ComparisonOperator::NOT_CONTAINS;
  } else if (hashCode == BEGINS_WITH_HASH) {
    return ComparisonOperator::BEGINS_WITH;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ComparisonOperator>(hashCode);
  }

  return ComparisonOperator::NOT_SET;
}

Aws::String GetNameForComparisonOperator(ComparisonOperator enumValue) {
  switch (enumValue) {
    case ComparisonOperator::NOT_SET:
      return {};
    case ComparisonOperator::EQ:
      return "EQ";
    case ComparisonOperator::NE:
      return "NE";
    case ComparisonOperator::IN:
      return "IN";
    case ComparisonOperator::LE:
      return "LE";
    case ComparisonOperator::LT:
      return "LT";
    case ComparisonOperator::GE:
      return "GE";
    case ComparisonOperator::GT:
      return "GT";
    case ComparisonOperator::BETWEEN:
      return "BETWEEN";
    case ComparisonOperator::NOT_NULL:
      return "NOT_NULL";
    case ComparisonOperator::NULL_:
      return "NULL";
    case ComparisonOperator::CONTAINS:
      return "CONTAINS";
    case ComparisonOperator::NOT_CONTAINS:
      return "NOT_CONTAINS";
    case ComparisonOperator::BEGINS_WITH:
      return "BEGINS_WITH";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ComparisonOperatorMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
