/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/BucketLocationConstraint.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_BucketLocationConstraint.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_s3_model_BucketLocationConstraint.h"

using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {
namespace BucketLocationConstraintMapper {

static const int af_south_1_HASH = HashingUtils::HashString("af-south-1");
static const int ap_east_1_HASH = HashingUtils::HashString("ap-east-1");
static const int ap_east_2_HASH = HashingUtils::HashString("ap-east-2");
static const int ap_northeast_1_HASH = HashingUtils::HashString("ap-northeast-1");
static const int ap_northeast_2_HASH = HashingUtils::HashString("ap-northeast-2");
static const int ap_northeast_3_HASH = HashingUtils::HashString("ap-northeast-3");
static const int ap_south_1_HASH = HashingUtils::HashString("ap-south-1");
static const int ap_south_2_HASH = HashingUtils::HashString("ap-south-2");
static const int ap_southeast_1_HASH = HashingUtils::HashString("ap-southeast-1");
static const int ap_southeast_2_HASH = HashingUtils::HashString("ap-southeast-2");
static const int ap_southeast_3_HASH = HashingUtils::HashString("ap-southeast-3");
static const int ap_southeast_4_HASH = HashingUtils::HashString("ap-southeast-4");
static const int ap_southeast_5_HASH = HashingUtils::HashString("ap-southeast-5");
static const int ap_southeast_6_HASH = HashingUtils::HashString("ap-southeast-6");
static const int ap_southeast_7_HASH = HashingUtils::HashString("ap-southeast-7");
static const int ca_central_1_HASH = HashingUtils::HashString("ca-central-1");
static const int ca_west_1_HASH = HashingUtils::HashString("ca-west-1");
static const int cn_north_1_HASH = HashingUtils::HashString("cn-north-1");
static const int cn_northwest_1_HASH = HashingUtils::HashString("cn-northwest-1");
static const int EU_HASH = HashingUtils::HashString("EU");
static const int eu_central_1_HASH = HashingUtils::HashString("eu-central-1");
static const int eu_central_2_HASH = HashingUtils::HashString("eu-central-2");
static const int eu_north_1_HASH = HashingUtils::HashString("eu-north-1");
static const int eu_south_1_HASH = HashingUtils::HashString("eu-south-1");
static const int eu_south_2_HASH = HashingUtils::HashString("eu-south-2");
static const int eu_west_1_HASH = HashingUtils::HashString("eu-west-1");
static const int eu_west_2_HASH = HashingUtils::HashString("eu-west-2");
static const int eu_west_3_HASH = HashingUtils::HashString("eu-west-3");
static const int il_central_1_HASH = HashingUtils::HashString("il-central-1");
static const int me_central_1_HASH = HashingUtils::HashString("me-central-1");
static const int me_south_1_HASH = HashingUtils::HashString("me-south-1");
static const int mx_central_1_HASH = HashingUtils::HashString("mx-central-1");
static const int sa_east_1_HASH = HashingUtils::HashString("sa-east-1");
static const int us_east_2_HASH = HashingUtils::HashString("us-east-2");
static const int us_gov_east_1_HASH = HashingUtils::HashString("us-gov-east-1");
static const int us_gov_west_1_HASH = HashingUtils::HashString("us-gov-west-1");
static const int us_west_1_HASH = HashingUtils::HashString("us-west-1");
static const int us_west_2_HASH = HashingUtils::HashString("us-west-2");
static const int us_iso_west_1_HASH = HashingUtils::HashString("us-iso-west-1");
static const int us_east_1_HASH = HashingUtils::HashString("us-east-1");

BucketLocationConstraint GetBucketLocationConstraintForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == af_south_1_HASH) {
    return BucketLocationConstraint::af_south_1;
  } else if (hashCode == ap_east_1_HASH) {
    return BucketLocationConstraint::ap_east_1;
  } else if (hashCode == ap_east_2_HASH) {
    return BucketLocationConstraint::ap_east_2;
  } else if (hashCode == ap_northeast_1_HASH) {
    return BucketLocationConstraint::ap_northeast_1;
  } else if (hashCode == ap_northeast_2_HASH) {
    return BucketLocationConstraint::ap_northeast_2;
  } else if (hashCode == ap_northeast_3_HASH) {
    return BucketLocationConstraint::ap_northeast_3;
  } else if (hashCode == ap_south_1_HASH) {
    return BucketLocationConstraint::ap_south_1;
  } else if (hashCode == ap_south_2_HASH) {
    return BucketLocationConstraint::ap_south_2;
  } else if (hashCode == ap_southeast_1_HASH) {
    return BucketLocationConstraint::ap_southeast_1;
  } else if (hashCode == ap_southeast_2_HASH) {
    return BucketLocationConstraint::ap_southeast_2;
  } else if (hashCode == ap_southeast_3_HASH) {
    return BucketLocationConstraint::ap_southeast_3;
  } else if (hashCode == ap_southeast_4_HASH) {
    return BucketLocationConstraint::ap_southeast_4;
  } else if (hashCode == ap_southeast_5_HASH) {
    return BucketLocationConstraint::ap_southeast_5;
  } else if (hashCode == ap_southeast_6_HASH) {
    return BucketLocationConstraint::ap_southeast_6;
  } else if (hashCode == ap_southeast_7_HASH) {
    return BucketLocationConstraint::ap_southeast_7;
  } else if (hashCode == ca_central_1_HASH) {
    return BucketLocationConstraint::ca_central_1;
  } else if (hashCode == ca_west_1_HASH) {
    return BucketLocationConstraint::ca_west_1;
  } else if (hashCode == cn_north_1_HASH) {
    return BucketLocationConstraint::cn_north_1;
  } else if (hashCode == cn_northwest_1_HASH) {
    return BucketLocationConstraint::cn_northwest_1;
  } else if (hashCode == EU_HASH) {
    return BucketLocationConstraint::EU;
  } else if (hashCode == eu_central_1_HASH) {
    return BucketLocationConstraint::eu_central_1;
  } else if (hashCode == eu_central_2_HASH) {
    return BucketLocationConstraint::eu_central_2;
  } else if (hashCode == eu_north_1_HASH) {
    return BucketLocationConstraint::eu_north_1;
  } else if (hashCode == eu_south_1_HASH) {
    return BucketLocationConstraint::eu_south_1;
  } else if (hashCode == eu_south_2_HASH) {
    return BucketLocationConstraint::eu_south_2;
  } else if (hashCode == eu_west_1_HASH) {
    return BucketLocationConstraint::eu_west_1;
  } else if (hashCode == eu_west_2_HASH) {
    return BucketLocationConstraint::eu_west_2;
  } else if (hashCode == eu_west_3_HASH) {
    return BucketLocationConstraint::eu_west_3;
  } else if (hashCode == il_central_1_HASH) {
    return BucketLocationConstraint::il_central_1;
  } else if (hashCode == me_central_1_HASH) {
    return BucketLocationConstraint::me_central_1;
  } else if (hashCode == me_south_1_HASH) {
    return BucketLocationConstraint::me_south_1;
  } else if (hashCode == mx_central_1_HASH) {
    return BucketLocationConstraint::mx_central_1;
  } else if (hashCode == sa_east_1_HASH) {
    return BucketLocationConstraint::sa_east_1;
  } else if (hashCode == us_east_2_HASH) {
    return BucketLocationConstraint::us_east_2;
  } else if (hashCode == us_gov_east_1_HASH) {
    return BucketLocationConstraint::us_gov_east_1;
  } else if (hashCode == us_gov_west_1_HASH) {
    return BucketLocationConstraint::us_gov_west_1;
  } else if (hashCode == us_west_1_HASH) {
    return BucketLocationConstraint::us_west_1;
  } else if (hashCode == us_west_2_HASH) {
    return BucketLocationConstraint::us_west_2;
  } else if (hashCode == us_iso_west_1_HASH) {
    return BucketLocationConstraint::us_iso_west_1;
  } else if (hashCode == us_east_1_HASH) {
    return BucketLocationConstraint::us_east_1;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<BucketLocationConstraint>(hashCode);
  }

  return BucketLocationConstraint::NOT_SET;
}

Aws::String GetNameForBucketLocationConstraint(BucketLocationConstraint enumValue) {
  switch (enumValue) {
    case BucketLocationConstraint::NOT_SET:
      return {};
    case BucketLocationConstraint::af_south_1:
      return "af-south-1";
    case BucketLocationConstraint::ap_east_1:
      return "ap-east-1";
    case BucketLocationConstraint::ap_east_2:
      return "ap-east-2";
    case BucketLocationConstraint::ap_northeast_1:
      return "ap-northeast-1";
    case BucketLocationConstraint::ap_northeast_2:
      return "ap-northeast-2";
    case BucketLocationConstraint::ap_northeast_3:
      return "ap-northeast-3";
    case BucketLocationConstraint::ap_south_1:
      return "ap-south-1";
    case BucketLocationConstraint::ap_south_2:
      return "ap-south-2";
    case BucketLocationConstraint::ap_southeast_1:
      return "ap-southeast-1";
    case BucketLocationConstraint::ap_southeast_2:
      return "ap-southeast-2";
    case BucketLocationConstraint::ap_southeast_3:
      return "ap-southeast-3";
    case BucketLocationConstraint::ap_southeast_4:
      return "ap-southeast-4";
    case BucketLocationConstraint::ap_southeast_5:
      return "ap-southeast-5";
    case BucketLocationConstraint::ap_southeast_6:
      return "ap-southeast-6";
    case BucketLocationConstraint::ap_southeast_7:
      return "ap-southeast-7";
    case BucketLocationConstraint::ca_central_1:
      return "ca-central-1";
    case BucketLocationConstraint::ca_west_1:
      return "ca-west-1";
    case BucketLocationConstraint::cn_north_1:
      return "cn-north-1";
    case BucketLocationConstraint::cn_northwest_1:
      return "cn-northwest-1";
    case BucketLocationConstraint::EU:
      return "EU";
    case BucketLocationConstraint::eu_central_1:
      return "eu-central-1";
    case BucketLocationConstraint::eu_central_2:
      return "eu-central-2";
    case BucketLocationConstraint::eu_north_1:
      return "eu-north-1";
    case BucketLocationConstraint::eu_south_1:
      return "eu-south-1";
    case BucketLocationConstraint::eu_south_2:
      return "eu-south-2";
    case BucketLocationConstraint::eu_west_1:
      return "eu-west-1";
    case BucketLocationConstraint::eu_west_2:
      return "eu-west-2";
    case BucketLocationConstraint::eu_west_3:
      return "eu-west-3";
    case BucketLocationConstraint::il_central_1:
      return "il-central-1";
    case BucketLocationConstraint::me_central_1:
      return "me-central-1";
    case BucketLocationConstraint::me_south_1:
      return "me-south-1";
    case BucketLocationConstraint::mx_central_1:
      return "mx-central-1";
    case BucketLocationConstraint::sa_east_1:
      return "sa-east-1";
    case BucketLocationConstraint::us_east_2:
      return "us-east-2";
    case BucketLocationConstraint::us_gov_east_1:
      return "us-gov-east-1";
    case BucketLocationConstraint::us_gov_west_1:
      return "us-gov-west-1";
    case BucketLocationConstraint::us_west_1:
      return "us-west-1";
    case BucketLocationConstraint::us_west_2:
      return "us-west-2";
    case BucketLocationConstraint::us_iso_west_1:
      return "us-iso-west-1";
    case BucketLocationConstraint::us_east_1:
      return "us-east-1";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace BucketLocationConstraintMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
