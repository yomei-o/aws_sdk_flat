/* aws_sdk_flat: generated/src/aws-cpp-sdk-sts/source/model/GetCertificateResult.cpp */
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
#line 1 "aws_cpp_sdk_sts_model_GetCertificateResult.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_AmazonWebServiceResult.h"
#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_logging_LogMacros.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_sts_model_GetCertificateResult.h"

#include <utility>

using namespace Aws::STS::Model;
using namespace Aws::Utils::Xml;
using namespace Aws::Utils::Logging;
using namespace Aws::Utils;
using namespace Aws;

GetCertificateResult::GetCertificateResult(const Aws::AmazonWebServiceResult<XmlDocument>& result) { *this = result; }

GetCertificateResult& GetCertificateResult::operator=(const Aws::AmazonWebServiceResult<XmlDocument>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  const XmlDocument& xmlDocument = result.GetPayload();
  XmlNode rootNode = xmlDocument.GetRootElement();
  XmlNode resultNode = rootNode;
  if (!rootNode.IsNull() && (rootNode.GetName() != "GetCertificateResult")) {
    resultNode = rootNode.FirstChild("GetCertificateResult");
  }

  if (!resultNode.IsNull()) {
    XmlNode certificateNode = resultNode.FirstChild("Certificate");
    if (!certificateNode.IsNull()) {
      m_certificate = Aws::Utils::Xml::DecodeEscapedXmlText(certificateNode.GetText());
      m_certificateHasBeenSet = true;
    }
    XmlNode certificateChainNode = resultNode.FirstChild("CertificateChain");
    if (!certificateChainNode.IsNull()) {
      m_certificateChain = Aws::Utils::Xml::DecodeEscapedXmlText(certificateChainNode.GetText());
      m_certificateChainHasBeenSet = true;
    }
    XmlNode notBeforeNode = resultNode.FirstChild("NotBefore");
    if (!notBeforeNode.IsNull()) {
      m_notBefore = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(notBeforeNode.GetText()).c_str()).c_str(),
                             Aws::Utils::DateFormat::ISO_8601);
      m_notBeforeHasBeenSet = true;
    }
    XmlNode notAfterNode = resultNode.FirstChild("NotAfter");
    if (!notAfterNode.IsNull()) {
      m_notAfter = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(notAfterNode.GetText()).c_str()).c_str(),
                            Aws::Utils::DateFormat::ISO_8601);
      m_notAfterHasBeenSet = true;
    }
    XmlNode subjectNode = resultNode.FirstChild("Subject");
    if (!subjectNode.IsNull()) {
      m_subject = Aws::Utils::Xml::DecodeEscapedXmlText(subjectNode.GetText());
      m_subjectHasBeenSet = true;
    }
  }

  if (!rootNode.IsNull()) {
    XmlNode responseMetadataNode = rootNode.FirstChild("ResponseMetadata");
    m_responseMetadata = responseMetadataNode;
    m_responseMetadataHasBeenSet = true;
    AWS_LOGSTREAM_DEBUG("Aws::STS::Model::GetCertificateResult", "x-amzn-request-id: " << m_responseMetadata.GetRequestId());
  }
  return *this;
}
