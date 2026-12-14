/* aws_sdk_flat: generated/src/aws-cpp-sdk-sts/source/model/InvalidAttestationDocumentReason.cpp */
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
#line 1 "aws_cpp_sdk_sts_model_InvalidAttestationDocumentReason.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_sts_model_InvalidAttestationDocumentReason.h"

using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {
namespace InvalidAttestationDocumentReasonMapper {

static const int providerNotFound_HASH = HashingUtils::HashString("providerNotFound");
static const int cannotParse_HASH = HashingUtils::HashString("cannotParse");
static const int duplicateKey_HASH = HashingUtils::HashString("duplicateKey");
static const int invalidKey_HASH = HashingUtils::HashString("invalidKey");
static const int invalidValue_HASH = HashingUtils::HashString("invalidValue");
static const int tooLarge_HASH = HashingUtils::HashString("tooLarge");
static const int unexpectedAttestation_HASH = HashingUtils::HashString("unexpectedAttestation");
static const int unresolvedTemplateVariable_HASH = HashingUtils::HashString("unresolvedTemplateVariable");

InvalidAttestationDocumentReason GetInvalidAttestationDocumentReasonForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == providerNotFound_HASH) {
    return InvalidAttestationDocumentReason::providerNotFound;
  } else if (hashCode == cannotParse_HASH) {
    return InvalidAttestationDocumentReason::cannotParse;
  } else if (hashCode == duplicateKey_HASH) {
    return InvalidAttestationDocumentReason::duplicateKey;
  } else if (hashCode == invalidKey_HASH) {
    return InvalidAttestationDocumentReason::invalidKey;
  } else if (hashCode == invalidValue_HASH) {
    return InvalidAttestationDocumentReason::invalidValue;
  } else if (hashCode == tooLarge_HASH) {
    return InvalidAttestationDocumentReason::tooLarge;
  } else if (hashCode == unexpectedAttestation_HASH) {
    return InvalidAttestationDocumentReason::unexpectedAttestation;
  } else if (hashCode == unresolvedTemplateVariable_HASH) {
    return InvalidAttestationDocumentReason::unresolvedTemplateVariable;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<InvalidAttestationDocumentReason>(hashCode);
  }

  return InvalidAttestationDocumentReason::NOT_SET;
}

Aws::String GetNameForInvalidAttestationDocumentReason(InvalidAttestationDocumentReason enumValue) {
  switch (enumValue) {
    case InvalidAttestationDocumentReason::NOT_SET:
      return {};
    case InvalidAttestationDocumentReason::providerNotFound:
      return "providerNotFound";
    case InvalidAttestationDocumentReason::cannotParse:
      return "cannotParse";
    case InvalidAttestationDocumentReason::duplicateKey:
      return "duplicateKey";
    case InvalidAttestationDocumentReason::invalidKey:
      return "invalidKey";
    case InvalidAttestationDocumentReason::invalidValue:
      return "invalidValue";
    case InvalidAttestationDocumentReason::tooLarge:
      return "tooLarge";
    case InvalidAttestationDocumentReason::unexpectedAttestation:
      return "unexpectedAttestation";
    case InvalidAttestationDocumentReason::unresolvedTemplateVariable:
      return "unresolvedTemplateVariable";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace InvalidAttestationDocumentReasonMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
