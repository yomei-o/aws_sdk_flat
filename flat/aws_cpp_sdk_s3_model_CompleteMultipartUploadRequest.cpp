/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/CompleteMultipartUploadRequest.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_CompleteMultipartUploadRequest.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_http_URI.h"
#include "aws_core_utils_UnreferencedParam.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_s3_model_CompleteMultipartUploadRequest.h"

#include <utility>

using namespace Aws::S3::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils;
using namespace Aws::Http;

bool CompleteMultipartUploadRequest::HasEmbeddedError(Aws::IOStream& body, const Aws::Http::HeaderValueCollection& header) const {
  // Header is unused
  AWS_UNREFERENCED_PARAM(header);

  auto readPointer = body.tellg();
  Utils::Xml::XmlDocument doc = XmlDocument::CreateFromXmlStream(body);
  body.seekg(readPointer);
  if (!doc.WasParseSuccessful()) {
    return false;
  }

  if (!doc.GetRootElement().IsNull() && doc.GetRootElement().GetName() == Aws::String("Error")) {
    return true;
  }
  return false;
}

Aws::String CompleteMultipartUploadRequest::SerializePayload() const {
  XmlDocument payloadDoc = XmlDocument::CreateWithRootNode("CompleteMultipartUpload");

  XmlNode parentNode = payloadDoc.GetRootElement();
  parentNode.SetAttributeValue("xmlns", "http://s3.amazonaws.com/doc/2006-03-01/");

  m_multipartUpload.AddToNode(parentNode);
  if (parentNode.HasChildren()) {
    return payloadDoc.ConvertToCompactString();
  }

  return {};
}

void CompleteMultipartUploadRequest::AddQueryStringParameters(URI& uri) const {
  Aws::StringStream ss;
  if (m_uploadIdHasBeenSet) {
    ss << m_uploadId;
    uri.AddQueryStringParameter("uploadId", ss.str());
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

Aws::Http::HeaderValueCollection CompleteMultipartUploadRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  Aws::StringStream ss;
  if (m_checksumCRC32HasBeenSet) {
    ss << m_checksumCRC32;
    headers.emplace("x-amz-checksum-crc32", ss.str());
    ss.str("");
  }

  if (m_checksumCRC32CHasBeenSet) {
    ss << m_checksumCRC32C;
    headers.emplace("x-amz-checksum-crc32c", ss.str());
    ss.str("");
  }

  if (m_checksumCRC64NVMEHasBeenSet) {
    ss << m_checksumCRC64NVME;
    headers.emplace("x-amz-checksum-crc64nvme", ss.str());
    ss.str("");
  }

  if (m_checksumSHA1HasBeenSet) {
    ss << m_checksumSHA1;
    headers.emplace("x-amz-checksum-sha1", ss.str());
    ss.str("");
  }

  if (m_checksumSHA256HasBeenSet) {
    ss << m_checksumSHA256;
    headers.emplace("x-amz-checksum-sha256", ss.str());
    ss.str("");
  }

  if (m_checksumSHA512HasBeenSet) {
    ss << m_checksumSHA512;
    headers.emplace("x-amz-checksum-sha512", ss.str());
    ss.str("");
  }

  if (m_checksumMD5HasBeenSet) {
    ss << m_checksumMD5;
    headers.emplace("x-amz-checksum-md5", ss.str());
    ss.str("");
  }

  if (m_checksumXXHASH64HasBeenSet) {
    ss << m_checksumXXHASH64;
    headers.emplace("x-amz-checksum-xxhash64", ss.str());
    ss.str("");
  }

  if (m_checksumXXHASH3HasBeenSet) {
    ss << m_checksumXXHASH3;
    headers.emplace("x-amz-checksum-xxhash3", ss.str());
    ss.str("");
  }

  if (m_checksumXXHASH128HasBeenSet) {
    ss << m_checksumXXHASH128;
    headers.emplace("x-amz-checksum-xxhash128", ss.str());
    ss.str("");
  }

  if (m_checksumTypeHasBeenSet && m_checksumType != ChecksumType::NOT_SET) {
    headers.emplace("x-amz-checksum-type", ChecksumTypeMapper::GetNameForChecksumType(m_checksumType));
  }

  if (m_mpuObjectSizeHasBeenSet) {
    ss << m_mpuObjectSize;
    headers.emplace("x-amz-mp-object-size", ss.str());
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

  if (m_ifMatchHasBeenSet) {
    ss << m_ifMatch;
    headers.emplace("if-match", ss.str());
    ss.str("");
  }

  if (m_ifNoneMatchHasBeenSet) {
    ss << m_ifNoneMatch;
    headers.emplace("if-none-match", ss.str());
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

  return headers;
}

CompleteMultipartUploadRequest::EndpointParameters CompleteMultipartUploadRequest::GetEndpointContextParams() const {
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
