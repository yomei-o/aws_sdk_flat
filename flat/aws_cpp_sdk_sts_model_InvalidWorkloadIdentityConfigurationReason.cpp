/* aws_sdk_flat: generated/src/aws-cpp-sdk-sts/source/model/InvalidWorkloadIdentityConfigurationReason.cpp */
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
#line 1 "aws_cpp_sdk_sts_model_InvalidWorkloadIdentityConfigurationReason.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_sts_model_InvalidWorkloadIdentityConfigurationReason.h"

using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {
namespace InvalidWorkloadIdentityConfigurationReasonMapper {

static const int unrenderableTemplate_HASH = HashingUtils::HashString("unrenderableTemplate");
static const int identifierTooLarge_HASH = HashingUtils::HashString("identifierTooLarge");
static const int caseOnlyDuplicateTagKeys_HASH = HashingUtils::HashString("caseOnlyDuplicateTagKeys");
static const int unsupportedTagKeyCharacters_HASH = HashingUtils::HashString("unsupportedTagKeyCharacters");

InvalidWorkloadIdentityConfigurationReason GetInvalidWorkloadIdentityConfigurationReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == unrenderableTemplate_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::unrenderableTemplate;
  } else if (hashCode == identifierTooLarge_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::identifierTooLarge;
  } else if (hashCode == caseOnlyDuplicateTagKeys_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::caseOnlyDuplicateTagKeys;
  } else if (hashCode == unsupportedTagKeyCharacters_HASH) {
    return InvalidWorkloadIdentityConfigurationReason::unsupportedTagKeyCharacters;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InvalidWorkloadIdentityConfigurationReason>(hashCode);
  }

  return InvalidWorkloadIdentityConfigurationReason::NOT_SET;
}

Aws::String GetNameForInvalidWorkloadIdentityConfigurationReason(InvalidWorkloadIdentityConfigurationReason enumValue) {
  switch (enumValue) {
    case InvalidWorkloadIdentityConfigurationReason::NOT_SET:
      return {};
    case InvalidWorkloadIdentityConfigurationReason::unrenderableTemplate:
      return "unrenderableTemplate";
    case InvalidWorkloadIdentityConfigurationReason::identifierTooLarge:
      return "identifierTooLarge";
    case InvalidWorkloadIdentityConfigurationReason::caseOnlyDuplicateTagKeys:
      return "caseOnlyDuplicateTagKeys";
    case InvalidWorkloadIdentityConfigurationReason::unsupportedTagKeyCharacters:
      return "unsupportedTagKeyCharacters";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InvalidWorkloadIdentityConfigurationReasonMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
