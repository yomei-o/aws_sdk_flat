/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/S3EndpointProvider.cpp */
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
#line 1 "aws_cpp_sdk_s3_S3EndpointProvider.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_s3_S3EndpointProvider.h"
#include "aws_s3_internal_S3EndpointRules.h"

namespace Aws {
#ifndef AWS_S3_EXPORTS  // Except for Windows DLL
namespace Endpoint {
/**
 * Instantiate endpoint providers
 */
template class Aws::Endpoint::EndpointProviderBase<S3::Endpoint::S3ClientConfiguration, S3::Endpoint::S3BuiltInParameters,
                                                   S3::Endpoint::S3ClientContextParameters>;

template class Aws::Endpoint::BDDEndpointProvider<S3::Endpoint::S3ClientConfiguration, S3::Endpoint::S3BuiltInParameters,
                                                  S3::Endpoint::S3ClientContextParameters>;
}  // namespace Endpoint
#endif

namespace S3 {
namespace Endpoint {
S3EndpointProvider::S3EndpointProvider()
    : S3DefaultEpProviderBase(Aws::S3::S3EndpointRules::GetRulesBlob(), Aws::S3::S3EndpointRules::RulesBlobSize) {}

void S3ClientContextParameters::SetForcePathStyle(bool value) { return SetBooleanParameter(Aws::String("ForcePathStyle"), value); }
const S3ClientContextParameters::ClientContextParameters::EndpointParameter& S3ClientContextParameters::GetForcePathStyle() const {
  return GetParameter("ForcePathStyle");
}
void S3ClientContextParameters::SetDisableMultiRegionAccessPoints(bool value) {
  return SetBooleanParameter(Aws::String("DisableMultiRegionAccessPoints"), value);
}
const S3ClientContextParameters::ClientContextParameters::EndpointParameter& S3ClientContextParameters::GetDisableMultiRegionAccessPoints()
    const {
  return GetParameter("DisableMultiRegionAccessPoints");
}
void S3ClientContextParameters::SetUseArnRegion(bool value) { return SetBooleanParameter(Aws::String("UseArnRegion"), value); }
const S3ClientContextParameters::ClientContextParameters::EndpointParameter& S3ClientContextParameters::GetUseArnRegion() const {
  return GetParameter("UseArnRegion");
}
void S3ClientContextParameters::SetAccelerate(bool value) { return SetBooleanParameter(Aws::String("Accelerate"), value); }
const S3ClientContextParameters::ClientContextParameters::EndpointParameter& S3ClientContextParameters::GetAccelerate() const {
  return GetParameter("Accelerate");
}
void S3ClientContextParameters::SetDisableS3ExpressSessionAuth(bool value) {
  return SetBooleanParameter(Aws::String("DisableS3ExpressSessionAuth"), value);
}
const S3ClientContextParameters::ClientContextParameters::EndpointParameter& S3ClientContextParameters::GetDisableS3ExpressSessionAuth()
    const {
  return GetParameter("DisableS3ExpressSessionAuth");
}
void S3BuiltInParameters::SetFromClientConfiguration(const S3ClientConfiguration& config) {
  SetFromClientConfiguration(static_cast<const S3ClientConfiguration::BaseClientConfigClass&>(config));
  SetServiceSpecificParameters(config);
}

void S3BuiltInParameters::SetFromClientConfiguration(const S3ClientConfiguration& config, const Aws::String& serviceName) {
  SetFromClientConfiguration(static_cast<const S3ClientConfiguration::BaseClientConfigClass&>(config), serviceName);
  SetServiceSpecificParameters(config);
}

void S3BuiltInParameters::SetServiceSpecificParameters(const S3ClientConfiguration& config) {
  static const char* AWS_S3_USE_GLOBAL_ENDPOINT = "UseGlobalEndpoint";
  if (config.useUSEast1RegionalEndPointOption == US_EAST_1_REGIONAL_ENDPOINT_OPTION::LEGACY) {
    SetBooleanParameter(AWS_S3_USE_GLOBAL_ENDPOINT, true);
  }

  // Not supported by this SDK:
  // static const char* AWS_S3_ACCELERATE = "Accelerate";
  // static const char* AWS_S3_FORCE_PATH_STYLE = "ForcePathStyle";

  static const char* AWS_S3_USE_ARN_REGION = "UseArnRegion";
  SetBooleanParameter(AWS_S3_USE_ARN_REGION, config.useArnRegion);

  static const char* AWS_S3_DISABLE_MRAP = "DisableMultiRegionAccessPoints";
  SetBooleanParameter(AWS_S3_DISABLE_MRAP, config.disableMultiRegionAccessPoints);

  static const char* AWS_S3_FORCE_PATH_STYLE = "ForcePathStyle";
  if (!config.useVirtualAddressing) {
    SetBooleanParameter(AWS_S3_FORCE_PATH_STYLE, true);
  }

  static const char* AWS_S3_DISABLE_EXPRESS_AUTH = "DisableS3ExpressSessionAuth";
  if (config.disableS3ExpressAuth) {
    SetBooleanParameter(AWS_S3_DISABLE_EXPRESS_AUTH, true);
  }
}
}  // namespace Endpoint
}  // namespace S3
}  // namespace Aws
