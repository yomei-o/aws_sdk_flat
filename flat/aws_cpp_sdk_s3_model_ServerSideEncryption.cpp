/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/ServerSideEncryption.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_ServerSideEncryption.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_s3_model_ServerSideEncryption.h"

using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {
namespace ServerSideEncryptionMapper {

static const int AES256_HASH = HashingUtils::HashString("AES256");
static const int aws_fsx_HASH = HashingUtils::HashString("aws:fsx");
static const int aws_backup_HASH = HashingUtils::HashString("aws:backup");
static const int aws_kms_HASH = HashingUtils::HashString("aws:kms");
static const int aws_kms_dsse_HASH = HashingUtils::HashString("aws:kms:dsse");

ServerSideEncryption GetServerSideEncryptionForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == AES256_HASH) {
    return ServerSideEncryption::AES256;
  } else if (hashCode == aws_fsx_HASH) {
    return ServerSideEncryption::aws_fsx;
  } else if (hashCode == aws_backup_HASH) {
    return ServerSideEncryption::aws_backup;
  } else if (hashCode == aws_kms_HASH) {
    return ServerSideEncryption::aws_kms;
  } else if (hashCode == aws_kms_dsse_HASH) {
    return ServerSideEncryption::aws_kms_dsse;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ServerSideEncryption>(hashCode);
  }

  return ServerSideEncryption::NOT_SET;
}

Aws::String GetNameForServerSideEncryption(ServerSideEncryption enumValue) {
  switch (enumValue) {
    case ServerSideEncryption::NOT_SET:
      return {};
    case ServerSideEncryption::AES256:
      return "AES256";
    case ServerSideEncryption::aws_fsx:
      return "aws:fsx";
    case ServerSideEncryption::aws_backup:
      return "aws:backup";
    case ServerSideEncryption::aws_kms:
      return "aws:kms";
    case ServerSideEncryption::aws_kms_dsse:
      return "aws:kms:dsse";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ServerSideEncryptionMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
