/* aws_sdk_flat: src/aws-cpp-sdk-core/source/client/UserAgent.cpp */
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#ifndef AWS_HAS_ALIGNED_ALLOC
#define AWS_HAS_ALIGNED_ALLOC 1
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#line 1 "aws_cpp_sdk_core_client_UserAgent.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_Version.h"
#include "aws_core_client_UserAgent.h"
#include "aws_core_platform_Environment.h"
#include "aws_core_platform_OSVersionInfo.h"
#include "aws_core_utils_logging_LogMacros.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_crt_Config.h"
#include "aws_crt_Optional.h"

#include <iterator>
#include <numeric>
#include <utility>

using namespace Aws::Client;

namespace {
const char* LOG_TAG = "UserAgent";

const std::pair<UserAgentFeature, const char*> BUSINESS_METRIC_MAPPING[] = {
    {UserAgentFeature::RETRY_MODE_LEGACY, "D"},
    {UserAgentFeature::RETRY_MODE_STANDARD, "E"},
    {UserAgentFeature::RETRY_MODE_ADAPTIVE, "F"},
    {UserAgentFeature::S3_TRANSFER, "G"},
    {UserAgentFeature::S3_CRYPTO_V1N, "H"},
    {UserAgentFeature::S3_CRYPTO_V2, "I"},
    {UserAgentFeature::S3_EXPRESS_BUCKET, "J"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_CRC32, "U"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_CRC32C, "V"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_CRC64, "W"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_SHA1, "X"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_SHA256, "Y"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_WHEN_SUPPORTED, "Z"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_WHEN_REQUIRED, "a"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_RES_WHEN_SUPPORTED, "b"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_RES_WHEN_REQUIRED, "c"},
    {UserAgentFeature::ACCOUNT_ID_MODE_PREFERRED, "P"},
    {UserAgentFeature::ACCOUNT_ID_MODE_DISABLED, "Q"},
    {UserAgentFeature::ACCOUNT_ID_MODE_REQUIRED, "R"},
    {UserAgentFeature::RESOLVED_ACCOUNT_ID, "T"},
    {UserAgentFeature::GZIP_REQUEST_COMPRESSION, "L"},
    {UserAgentFeature::CREDENTIALS_ENV_VARS, "g"},
    {UserAgentFeature::CREDENTIALS_PROFILE, "n"},
    {UserAgentFeature::CREDENTIALS_PROFILE_PROCESS, "v"},
    {UserAgentFeature::CREDENTIALS_IMDS, "0"},
    {UserAgentFeature::CREDENTIALS_STS_ASSUME_ROLE, "i"},
    {UserAgentFeature::CREDENTIALS_STS_WEB_IDENTITY_TOKEN, "q"},
    {UserAgentFeature::CREDENTIALS_HTTP, "z"},
    {UserAgentFeature::CREDENTIALS_SSO, "s"},
    {UserAgentFeature::CREDENTIALS_SSO_LEGACY, "u"},
    {UserAgentFeature::CREDENTIALS_PROFILE_SOURCE_PROFILE, "p"},
    {UserAgentFeature::CREDENTIALS_LOGIN, "AD"},
    {UserAgentFeature::PROTOCOL_RPC_V2_CBOR, "M"},
    {UserAgentFeature::BEARER_SERVICE_ENV_VARS, "3"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_SHA512, "AF"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_XXHASH64, "AH"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_XXHASH3, "AG"},
    {UserAgentFeature::FLEXIBLE_CHECKSUMS_REQ_XXHASH128, "AI"},
    {UserAgentFeature::PAGINATOR, "C"},
    {UserAgentFeature::WAITER, "B"},
};

const std::pair<const char*, UserAgentFeature> RETRY_FEATURE_MAPPING[] = {
    {"default", UserAgentFeature::RETRY_MODE_LEGACY},
    {"standard", UserAgentFeature::RETRY_MODE_STANDARD},
    {"adaptive", UserAgentFeature::RETRY_MODE_ADAPTIVE},
};

const std::pair<const char*, UserAgentFeature> ACCOUNT_ID_MODE_MAPPING[] = {
    {"preferred", UserAgentFeature::ACCOUNT_ID_MODE_PREFERRED},
    {"disabled", UserAgentFeature::ACCOUNT_ID_MODE_DISABLED},
    {"required", UserAgentFeature::ACCOUNT_ID_MODE_REQUIRED},
};

Aws::Crt::Optional<UserAgentFeature> BusinessMetricForAccountIdMode(const Aws::String& accountIdMode) {
  const auto *const accountIdFeature = std::find_if(std::begin(ACCOUNT_ID_MODE_MAPPING),
    std::end(ACCOUNT_ID_MODE_MAPPING),
    [&accountIdMode](const std::pair<const char*, UserAgentFeature>& mapping) -> bool { return strcmp(mapping.first, accountIdMode.c_str()) == 0; });
  if (accountIdFeature == std::end(ACCOUNT_ID_MODE_MAPPING)) {
    return {};
  }
  return accountIdFeature->second;
}

const char* EXEC_ENV_VAR = "AWS_EXECUTION_ENV";
const char* METADATA = "md";
const char* METADATA_DELIMINATOR = "/";
const char* METADATA_VALUE_DELIMINATOR = "#";
const char* RWS = " ";
const char* SDK_VERSION = "aws-sdk-cpp";
const char* USER_AGENT_VERSION = "2.1";
const char* UA_VERSION = "ua";
const char* API_NAME = "api";
const char* CRT_VERSION = "aws-crt";
const char* OS_VERSION = "os";
const char* ARCH = "arch";
const char* LANG = "lang";
const char* CPP = "c++";
const char* EXEC_ENV = "exec-env";
const char* APP_ID = "app";
const char* BUSINESS_METRICS = "m";
}  // namespace

Aws::String UserAgent::BusinessMetricForFeature(UserAgentFeature feature) {
  const auto* const metric =
      std::find_if(std::begin(BUSINESS_METRIC_MAPPING), std::end(BUSINESS_METRIC_MAPPING),
                   [feature](const std::pair<UserAgentFeature, const char*>& pair) -> bool { return pair.first == feature; });
  if (metric == std::end(BUSINESS_METRIC_MAPPING)) {
    AWS_LOGSTREAM_ERROR(LOG_TAG, "business metric mapping not found for feature");
    return {};
  }
  return metric->second;
}

UserAgent::UserAgent(const ClientConfiguration& clientConfiguration,
  const Aws::String& retryStrategyName,
  const Aws::String& apiName)
    : m_sdkVersion{FilterUserAgentToken(Version::GetVersionString())},
      m_userAgentVersion{USER_AGENT_VERSION},
      m_api(apiName),
      m_crtVersion{FilterUserAgentToken(AWS_CRT_CPP_VERSION)},
      m_osVersion{FilterUserAgentToken(Aws::OSVersionInfo::ComputeOSVersionString().c_str())},
      m_archName{FilterUserAgentToken(Aws::OSVersionInfo::ComputeOSVersionArch().c_str())},
      m_cppVersion{FilterUserAgentToken(Version::GetCPPStandard())},
      m_compilerMetadata{FilterUserAgentToken(Version::GetCompilerVersionString())},
      m_retryStrategyName{retryStrategyName},
      m_execEnv{FilterUserAgentToken(Aws::Environment::GetEnv(EXEC_ENV_VAR).c_str())},
      m_appId{FilterUserAgentToken(clientConfiguration.appId.c_str())},
      m_overrideUserAgent{clientConfiguration.userAgent}
#if defined(AWS_USER_AGENT_CUSTOMIZATION)
#define XSTR(V) STR(V)
#define STR(V) #V
      , m_customizations{FilterUserAgentToken(XSTR(AWS_USER_AGENT_CUSTOMIZATION))}
#undef STR
#undef XSTR
#endif
{
  const auto accountIdMode = BusinessMetricForAccountIdMode(clientConfiguration.accountIdEndpointMode);
  if (accountIdMode.has_value()) {
    m_features.emplace(accountIdMode.value());
  }
}

Aws::String UserAgent::SerializeWithFeatures(const Aws::Set<UserAgentFeature>& features) const {
  if (!m_overrideUserAgent.empty()) {
    return m_overrideUserAgent;
  }

  // Need to be in order
  Aws::StringStream userAgentValue;

  auto SerializeMetadata = [&](const Aws::String& metadataName, const Aws::String& metadataValue) -> void {
    if (!metadataValue.empty()) {
      userAgentValue << metadataName<< METADATA_DELIMINATOR << metadataValue << RWS;
    }
  };

  auto SerializeMetadataWithVersion = [&](const Aws::String& metadataName, const Aws::String& metadataValue, const Aws::String& metadataVersion) -> void {
    if (!metadataValue.empty() && !metadataVersion.empty()) {
      userAgentValue << metadataName<< METADATA_DELIMINATOR << metadataValue << METADATA_VALUE_DELIMINATOR << metadataVersion << RWS;
    }
  };

  SerializeMetadata(SDK_VERSION, m_sdkVersion);
  if (!m_customizations.empty()) {
    userAgentValue << m_customizations << RWS;
  }
  SerializeMetadata(UA_VERSION, m_userAgentVersion);
  if (!m_api.empty()) {
    SerializeMetadata(API_NAME, m_api);
  }
  SerializeMetadata(OS_VERSION, m_osVersion);
  SerializeMetadataWithVersion(LANG, CPP, m_cppVersion);
  SerializeMetadataWithVersion(METADATA, CRT_VERSION, m_crtVersion);
  if (!m_execEnv.empty()) {
    SerializeMetadata(EXEC_ENV, m_execEnv);
  }

  // Does not need to be in order
  if (!m_archName.empty()) {
    SerializeMetadataWithVersion(METADATA, ARCH, m_archName);
  }
  if (!m_appId.empty()) {
    SerializeMetadata(APP_ID, m_appId);
  }
  if (!m_compilerMetadata.empty()) {
    SerializeMetadata(METADATA, m_compilerMetadata);
  }

  // Add HTTP client metadata
#if AWS_SDK_USE_CRT_HTTP
  SerializeMetadata(METADATA, "http#crt");
#elif ENABLE_CURL_CLIENT
  SerializeMetadata(METADATA, "http#curl");
#elif ENABLE_WINDOWS_CLIENT
  SerializeMetadata(METADATA, "http#winhttp");
#endif

  // metrics
  Aws::Vector<Aws::String> encodedMetrics{};

  // add retry encoded value
  if (!m_retryStrategyName.empty()) {
    const auto* const retryFeature = std::find_if(
        std::begin(RETRY_FEATURE_MAPPING), std::end(RETRY_FEATURE_MAPPING),
        [this](const std::pair<const char*, UserAgentFeature>& pair) -> bool { return strcmp(pair.first, FilterUserAgentToken(m_retryStrategyName.c_str()).c_str()) == 0; });
    if (retryFeature != std::end(RETRY_FEATURE_MAPPING)) {
      encodedMetrics.emplace_back(BusinessMetricForFeature(retryFeature->second));
    }
  }

  auto EncodeFeatures = [&encodedMetrics](const Aws::Set<UserAgentFeature>& features) -> void {
    for (const auto& feature : features) {
      auto encodedValue = BusinessMetricForFeature(feature);
      if (!encodedValue.empty()) {
        encodedMetrics.emplace_back(std::move(encodedValue));
      }
    }
  };

  // add all features attached to request.
  EncodeFeatures(features);
  EncodeFeatures(m_features);

  // serialize the business metrics string.
  if (!encodedMetrics.empty()) {
    userAgentValue << BUSINESS_METRICS << METADATA_DELIMINATOR
                   << std::accumulate(encodedMetrics.begin(), encodedMetrics.end(), Aws::String{},
                                      [](const Aws::String& acc, const Aws::String& value) -> Aws::String {
                                        return acc.empty() ? value : acc + "," + value;
                                      });
  }

  return userAgentValue.str();
}

namespace {
const std::pair<const char*, UserAgentFeature> LEGACY_FEATURE_MAPPING[] = {
    {"ft/s3-transfer", UserAgentFeature::S3_TRANSFER},
    {"ft/S3CryptoV1n", UserAgentFeature::S3_CRYPTO_V1N},
    {"ft/S3CryptoV2", UserAgentFeature::S3_CRYPTO_V2},
};
}

void UserAgent::AddLegacyFeature(const Aws::String& legacyFeature) {
  const auto value = Aws::Client::FilterUserAgentToken(legacyFeature.c_str());
  const auto* const feature = std::find_if(
      std::begin(LEGACY_FEATURE_MAPPING), std::end(LEGACY_FEATURE_MAPPING),
      [&value](const std::pair<const char*, UserAgentFeature>& pair) -> bool { return strcmp(pair.first, value.c_str()) == 0; });
  if (feature != std::end(LEGACY_FEATURE_MAPPING)) {
    m_features.insert(feature->second);
  } else {
    AWS_LOGSTREAM_ERROR(LOG_TAG, "Failed to add legacy feature " << legacyFeature);
  }
}
