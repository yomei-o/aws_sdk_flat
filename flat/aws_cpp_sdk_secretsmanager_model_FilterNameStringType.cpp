/* aws_sdk_flat: generated/src/aws-cpp-sdk-secretsmanager/source/model/FilterNameStringType.cpp */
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
#line 1 "aws_cpp_sdk_secretsmanager_model_FilterNameStringType.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_secretsmanager_model_FilterNameStringType.h"

using namespace Aws::Utils;

namespace Aws {
namespace SecretsManager {
namespace Model {
namespace FilterNameStringTypeMapper {

static const int description_HASH = HashingUtils::HashString("description");
static const int name_HASH = HashingUtils::HashString("name");
static const int tag_key_HASH = HashingUtils::HashString("tag-key");
static const int tag_value_HASH = HashingUtils::HashString("tag-value");
static const int primary_region_HASH = HashingUtils::HashString("primary-region");
static const int owning_service_HASH = HashingUtils::HashString("owning-service");
static const int all_HASH = HashingUtils::HashString("all");

FilterNameStringType GetFilterNameStringTypeForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == description_HASH) {
    return FilterNameStringType::description;
  } else if (hashCode == name_HASH) {
    return FilterNameStringType::name;
  } else if (hashCode == tag_key_HASH) {
    return FilterNameStringType::tag_key;
  } else if (hashCode == tag_value_HASH) {
    return FilterNameStringType::tag_value;
  } else if (hashCode == primary_region_HASH) {
    return FilterNameStringType::primary_region;
  } else if (hashCode == owning_service_HASH) {
    return FilterNameStringType::owning_service;
  } else if (hashCode == all_HASH) {
    return FilterNameStringType::all;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<FilterNameStringType>(hashCode);
  }

  return FilterNameStringType::NOT_SET;
}

Aws::String GetNameForFilterNameStringType(FilterNameStringType enumValue) {
  switch (enumValue) {
    case FilterNameStringType::NOT_SET:
      return {};
    case FilterNameStringType::description:
      return "description";
    case FilterNameStringType::name:
      return "name";
    case FilterNameStringType::tag_key:
      return "tag-key";
    case FilterNameStringType::tag_value:
      return "tag-value";
    case FilterNameStringType::primary_region:
      return "primary-region";
    case FilterNameStringType::owning_service:
      return "owning-service";
    case FilterNameStringType::all:
      return "all";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace FilterNameStringTypeMapper
}  // namespace Model
}  // namespace SecretsManager
}  // namespace Aws
