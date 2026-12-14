/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/GetObjectRequest.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_GetObjectRequest.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_http_URI.h"
#include "aws_core_utils_UnreferencedParam.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_s3_model_GetObjectRequest.h"

#include <utility>

using namespace Aws::S3::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils;
using namespace Aws::Http;

Aws::String GetObjectRequest::SerializePayload() const { return {}; }

void GetObjectRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_responseCacheControlHasBeenSet) {
    ss << m_responseCacheControl;
    uri.AddQueryStringParameter("response-cache-control", ss.str());
    ss.str("");
  }

  if (m_responseContentDispositionHasBeenSet) {
    ss << m_responseContentDisposition;
    uri.AddQueryStringParameter("response-content-disposition", ss.str());
    ss.str("");
  }

  if (m_responseContentEncodingHasBeenSet) {
    ss << m_responseContentEncoding;
    uri.AddQueryStringParameter("response-content-encoding", ss.str());
    ss.str("");
  }

  if (m_responseContentLanguageHasBeenSet) {
    ss << m_responseContentLanguage;
    uri.AddQueryStringParameter("response-content-language", ss.str());
    ss.str("");
  }

  if (m_responseContentTypeHasBeenSet) {
    ss << m_responseContentType;
    uri.AddQueryStringParameter("response-content-type", ss.str());
    ss.str("");
  }

  if (m_responseExpiresHasBeenSet) {
    ss << m_responseExpires.ToGmtString(Aws::Utils::DateFormat::RFC822);
    uri.AddQueryStringParameter("response-expires", ss.str());
    ss.str("");
  }

  if (m_versionIdHasBeenSet) {
    ss << m_versionId;
    uri.AddQueryStringParameter("versionId", ss.str());
    ss.str("");
  }

  if (m_partNumberHasBeenSet) {
    ss << m_partNumber;
    uri.AddQueryStringParameter("partNumber", ss.str());
    ss.str("");
  }

  if (!m_customizedAccessLogTag.empty()) {
    // only accept customized LogTag which starts with "x-"
    Aws::Map<Aws::String, Aws::String> collectedLogTags;
    for (const auto& entry : m_customizedAccessLogTag) {
      if (!entry.first.empty() && !entry.second.empty() && entry.first.substr(0, 2) == "x-") {
        collectedLogTags.emplace(entry.first, entry.second);
      }
    }

    if (!collectedLogTags.empty()) {
      uri.AddQueryStringParameter(collectedLogTags);
    }
  }
}

Aws::Http::HeaderValueCollection GetObjectRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  Aws::StringStream ss;
  if (m_ifMatchHasBeenSet) {
    ss << m_ifMatch;
    headers.emplace("if-match", ss.str());
    ss.str("");
  }

  if (m_ifModifiedSinceHasBeenSet) {
    headers.emplace("if-modified-since", m_ifModifiedSince.ToGmtString(Aws::Utils::DateFormat::RFC822));
  }

  if (m_ifNoneMatchHasBeenSet) {
    ss << m_ifNoneMatch;
    headers.emplace("if-none-match", ss.str());
    ss.str("");
  }

  if (m_ifUnmodifiedSinceHasBeenSet) {
    headers.emplace("if-unmodified-since", m_ifUnmodifiedSince.ToGmtString(Aws::Utils::DateFormat::RFC822));
  }

  if (m_rangeHasBeenSet) {
    ss << m_range;
    headers.emplace("range", ss.str());
    ss.str("");
  }

  if (m_sSECustomerAlgorithmHasBeenSet) {
    ss << m_sSECustomerAlgorithm;
    headers.emplace("x-amz-server-side-encryption-customer-algorithm", ss.str());
    ss.str("");
  }

  if (m_sSECustomerKeyHasBeenSet) {
    ss << m_sSECustomerKey;
    headers.emplace("x-amz-server-side-encryption-customer-key", ss.str());
    ss.str("");
  }

  if (m_sSECustomerKeyMD5HasBeenSet) {
    ss << m_sSECustomerKeyMD5;
    headers.emplace("x-amz-server-side-encryption-customer-key-md5", ss.str());
    ss.str("");
  }

  if (m_requestPayerHasBeenSet && m_requestPayer != RequestPayer::NOT_SET) {
    headers.emplace("x-amz-request-payer", RequestPayerMapper::GetNameForRequestPayer(m_requestPayer));
  }

  if (m_expectedBucketOwnerHasBeenSet) {
    ss << m_expectedBucketOwner;
    headers.emplace("x-amz-expected-bucket-owner", ss.str());
    ss.str("");
  }

  if (m_checksumModeHasBeenSet && m_checksumMode != ChecksumMode::NOT_SET) {
    headers.emplace("x-amz-checksum-mode", ChecksumModeMapper::GetNameForChecksumMode(m_checksumMode));
  }

  return headers;
}

GetObjectRequest::EndpointParameters GetObjectRequest::GetEndpointContextParams() const {
  EndpointParameters parameters;
  // Operation context parameters
  if (BucketHasBeenSet()) {
    parameters.emplace_back(Aws::String("Bucket"), this->GetBucket(), Aws::Endpoint::EndpointParameter::ParameterOrigin::OPERATION_CONTEXT);
  }
  if (KeyHasBeenSet()) {
    parameters.emplace_back(Aws::String("Key"), this->GetKey(), Aws::Endpoint::EndpointParameter::ParameterOrigin::OPERATION_CONTEXT);
  }
  return parameters;
}
bool GetObjectRequest::ShouldValidateResponseChecksum() const { return m_checksumMode == ChecksumMode::ENABLED; }

Aws::Vector<Aws::String> GetObjectRequest::GetResponseChecksumAlgorithmNames() const {
  Aws::Vector<Aws::String> responseChecksumAlgorithmNames;
  responseChecksumAlgorithmNames.push_back("CRC64NVME");
  responseChecksumAlgorithmNames.push_back("CRC32");
  responseChecksumAlgorithmNames.push_back("CRC32C");
  responseChecksumAlgorithmNames.push_back("SHA256");
  responseChecksumAlgorithmNames.push_back("SHA1");
  responseChecksumAlgorithmNames.push_back("SHA512");
  responseChecksumAlgorithmNames.push_back("MD5");
  responseChecksumAlgorithmNames.push_back("XXHASH64");
  responseChecksumAlgorithmNames.push_back("XXHASH3");
  responseChecksumAlgorithmNames.push_back("XXHASH128");
  return responseChecksumAlgorithmNames;
}
