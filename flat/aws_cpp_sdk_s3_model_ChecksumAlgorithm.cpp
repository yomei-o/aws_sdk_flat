/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/ChecksumAlgorithm.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_ChecksumAlgorithm.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_s3_model_ChecksumAlgorithm.h"

using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {
namespace ChecksumAlgorithmMapper {

static const int CRC32_HASH = HashingUtils::HashString("CRC32");
static const int CRC32C_HASH = HashingUtils::HashString("CRC32C");
static const int SHA1_HASH = HashingUtils::HashString("SHA1");
static const int SHA256_HASH = HashingUtils::HashString("SHA256");
static const int CRC64NVME_HASH = HashingUtils::HashString("CRC64NVME");
static const int SHA512_HASH = HashingUtils::HashString("SHA512");
static const int MD5_HASH = HashingUtils::HashString("MD5");
static const int XXHASH64_HASH = HashingUtils::HashString("XXHASH64");
static const int XXHASH3_HASH = HashingUtils::HashString("XXHASH3");
static const int XXHASH128_HASH = HashingUtils::HashString("XXHASH128");

ChecksumAlgorithm GetChecksumAlgorithmForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == CRC32_HASH) {
    return ChecksumAlgorithm::CRC32;
  } else if (hashCode == CRC32C_HASH) {
    return ChecksumAlgorithm::CRC32C;
  } else if (hashCode == SHA1_HASH) {
    return ChecksumAlgorithm::SHA1;
  } else if (hashCode == SHA256_HASH) {
    return ChecksumAlgorithm::SHA256;
  } else if (hashCode == CRC64NVME_HASH) {
    return ChecksumAlgorithm::CRC64NVME;
  } else if (hashCode == SHA512_HASH) {
    return ChecksumAlgorithm::SHA512;
  } else if (hashCode == MD5_HASH) {
    return ChecksumAlgorithm::MD5;
  } else if (hashCode == XXHASH64_HASH) {
    return ChecksumAlgorithm::XXHASH64;
  } else if (hashCode == XXHASH3_HASH) {
    return ChecksumAlgorithm::XXHASH3;
  } else if (hashCode == XXHASH128_HASH) {
    return ChecksumAlgorithm::XXHASH128;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ChecksumAlgorithm>(hashCode);
  }

  return ChecksumAlgorithm::NOT_SET;
}

Aws::String GetNameForChecksumAlgorithm(ChecksumAlgorithm enumValue) {
  switch (enumValue) {
    case ChecksumAlgorithm::NOT_SET:
      return {};
    case ChecksumAlgorithm::CRC32:
      return "CRC32";
    case ChecksumAlgorithm::CRC32C:
      return "CRC32C";
    case ChecksumAlgorithm::SHA1:
      return "SHA1";
    case ChecksumAlgorithm::SHA256:
      return "SHA256";
    case ChecksumAlgorithm::CRC64NVME:
      return "CRC64NVME";
    case ChecksumAlgorithm::SHA512:
      return "SHA512";
    case ChecksumAlgorithm::MD5:
      return "MD5";
    case ChecksumAlgorithm::XXHASH64:
      return "XXHASH64";
    case ChecksumAlgorithm::XXHASH3:
      return "XXHASH3";
    case ChecksumAlgorithm::XXHASH128:
      return "XXHASH128";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ChecksumAlgorithmMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
