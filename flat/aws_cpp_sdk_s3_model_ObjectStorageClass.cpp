/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/ObjectStorageClass.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_ObjectStorageClass.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_s3_model_ObjectStorageClass.h"

using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {
namespace ObjectStorageClassMapper {

static const int STANDARD_HASH = HashingUtils::HashString("STANDARD");
static const int REDUCED_REDUNDANCY_HASH = HashingUtils::HashString("REDUCED_REDUNDANCY");
static const int GLACIER_HASH = HashingUtils::HashString("GLACIER");
static const int STANDARD_IA_HASH = HashingUtils::HashString("STANDARD_IA");
static const int ONEZONE_IA_HASH = HashingUtils::HashString("ONEZONE_IA");
static const int INTELLIGENT_TIERING_HASH = HashingUtils::HashString("INTELLIGENT_TIERING");
static const int DEEP_ARCHIVE_HASH = HashingUtils::HashString("DEEP_ARCHIVE");
static const int OUTPOSTS_HASH = HashingUtils::HashString("OUTPOSTS");
static const int GLACIER_IR_HASH = HashingUtils::HashString("GLACIER_IR");
static const int SNOW_HASH = HashingUtils::HashString("SNOW");
static const int EXPRESS_ONEZONE_HASH = HashingUtils::HashString("EXPRESS_ONEZONE");
static const int FSX_OPENZFS_HASH = HashingUtils::HashString("FSX_OPENZFS");
static const int FSX_ONTAP_HASH = HashingUtils::HashString("FSX_ONTAP");
static const int AWS_BACKUP_WARM_HASH = HashingUtils::HashString("AWS_BACKUP_WARM");
static const int AWS_BACKUP_LOW_COST_WARM_HASH = HashingUtils::HashString("AWS_BACKUP_LOW_COST_WARM");

ObjectStorageClass GetObjectStorageClassForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == STANDARD_HASH) {
    return ObjectStorageClass::STANDARD;
  } else if (hashCode == REDUCED_REDUNDANCY_HASH) {
    return ObjectStorageClass::REDUCED_REDUNDANCY;
  } else if (hashCode == GLACIER_HASH) {
    return ObjectStorageClass::GLACIER;
  } else if (hashCode == STANDARD_IA_HASH) {
    return ObjectStorageClass::STANDARD_IA;
  } else if (hashCode == ONEZONE_IA_HASH) {
    return ObjectStorageClass::ONEZONE_IA;
  } else if (hashCode == INTELLIGENT_TIERING_HASH) {
    return ObjectStorageClass::INTELLIGENT_TIERING;
  } else if (hashCode == DEEP_ARCHIVE_HASH) {
    return ObjectStorageClass::DEEP_ARCHIVE;
  } else if (hashCode == OUTPOSTS_HASH) {
    return ObjectStorageClass::OUTPOSTS;
  } else if (hashCode == GLACIER_IR_HASH) {
    return ObjectStorageClass::GLACIER_IR;
  } else if (hashCode == SNOW_HASH) {
    return ObjectStorageClass::SNOW;
  } else if (hashCode == EXPRESS_ONEZONE_HASH) {
    return ObjectStorageClass::EXPRESS_ONEZONE;
  } else if (hashCode == FSX_OPENZFS_HASH) {
    return ObjectStorageClass::FSX_OPENZFS;
  } else if (hashCode == FSX_ONTAP_HASH) {
    return ObjectStorageClass::FSX_ONTAP;
  } else if (hashCode == AWS_BACKUP_WARM_HASH) {
    return ObjectStorageClass::AWS_BACKUP_WARM;
  } else if (hashCode == AWS_BACKUP_LOW_COST_WARM_HASH) {
    return ObjectStorageClass::AWS_BACKUP_LOW_COST_WARM;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<ObjectStorageClass>(hashCode);
  }

  return ObjectStorageClass::NOT_SET;
}

Aws::String GetNameForObjectStorageClass(ObjectStorageClass enumValue) {
  switch (enumValue) {
    case ObjectStorageClass::NOT_SET:
      return {};
    case ObjectStorageClass::STANDARD:
      return "STANDARD";
    case ObjectStorageClass::REDUCED_REDUNDANCY:
      return "REDUCED_REDUNDANCY";
    case ObjectStorageClass::GLACIER:
      return "GLACIER";
    case ObjectStorageClass::STANDARD_IA:
      return "STANDARD_IA";
    case ObjectStorageClass::ONEZONE_IA:
      return "ONEZONE_IA";
    case ObjectStorageClass::INTELLIGENT_TIERING:
      return "INTELLIGENT_TIERING";
    case ObjectStorageClass::DEEP_ARCHIVE:
      return "DEEP_ARCHIVE";
    case ObjectStorageClass::OUTPOSTS:
      return "OUTPOSTS";
    case ObjectStorageClass::GLACIER_IR:
      return "GLACIER_IR";
    case ObjectStorageClass::SNOW:
      return "SNOW";
    case ObjectStorageClass::EXPRESS_ONEZONE:
      return "EXPRESS_ONEZONE";
    case ObjectStorageClass::FSX_OPENZFS:
      return "FSX_OPENZFS";
    case ObjectStorageClass::FSX_ONTAP:
      return "FSX_ONTAP";
    case ObjectStorageClass::AWS_BACKUP_WARM:
      return "AWS_BACKUP_WARM";
    case ObjectStorageClass::AWS_BACKUP_LOW_COST_WARM:
      return "AWS_BACKUP_LOW_COST_WARM";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace ObjectStorageClassMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
