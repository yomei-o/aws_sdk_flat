/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/GetObjectAttributesParts.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_GetObjectAttributesParts.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_s3_model_GetObjectAttributesParts.h"

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {

GetObjectAttributesParts::GetObjectAttributesParts(const XmlNode& xmlNode) { *this = xmlNode; }

GetObjectAttributesParts& GetObjectAttributesParts::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode totalPartsCountNode = resultNode.FirstChild("PartsCount");
    if (!totalPartsCountNode.IsNull()) {
      m_totalPartsCount = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(totalPartsCountNode.GetText()).c_str()).c_str());
      m_totalPartsCountHasBeenSet = true;
    }
    XmlNode partNumberMarkerNode = resultNode.FirstChild("PartNumberMarker");
    if (!partNumberMarkerNode.IsNull()) {
      m_partNumberMarker = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(partNumberMarkerNode.GetText()).c_str()).c_str());
      m_partNumberMarkerHasBeenSet = true;
    }
    XmlNode nextPartNumberMarkerNode = resultNode.FirstChild("NextPartNumberMarker");
    if (!nextPartNumberMarkerNode.IsNull()) {
      m_nextPartNumberMarker = StringUtils::ConvertToInt32(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(nextPartNumberMarkerNode.GetText()).c_str()).c_str());
      m_nextPartNumberMarkerHasBeenSet = true;
    }
    XmlNode maxPartsNode = resultNode.FirstChild("MaxParts");
    if (!maxPartsNode.IsNull()) {
      m_maxParts =
          StringUtils::ConvertToInt32(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(maxPartsNode.GetText()).c_str()).c_str());
      m_maxPartsHasBeenSet = true;
    }
    XmlNode isTruncatedNode = resultNode.FirstChild("IsTruncated");
    if (!isTruncatedNode.IsNull()) {
      m_isTruncated =
          StringUtils::ConvertToBool(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(isTruncatedNode.GetText()).c_str()).c_str());
      m_isTruncatedHasBeenSet = true;
    }
    XmlNode partsNode = resultNode.FirstChild("Part");
    if (!partsNode.IsNull()) {
      XmlNode partMember = partsNode;
      m_partsHasBeenSet = !partMember.IsNull();
      while (!partMember.IsNull()) {
        m_parts.push_back(partMember);
        partMember = partMember.NextNode("Part");
      }

      m_partsHasBeenSet = true;
    }
  }

  return *this;
}

void GetObjectAttributesParts::AddToNode(XmlNode& parentNode) const {
  Aws::StringStream ss;
  if (m_totalPartsCountHasBeenSet) {
    XmlNode totalPartsCountNode = parentNode.CreateChildElement("PartsCount");
    ss << m_totalPartsCount;
    totalPartsCountNode.SetText(ss.str());
    ss.str("");
  }

  if (m_partNumberMarkerHasBeenSet) {
    XmlNode partNumberMarkerNode = parentNode.CreateChildElement("PartNumberMarker");
    ss << m_partNumberMarker;
    partNumberMarkerNode.SetText(ss.str());
    ss.str("");
  }

  if (m_nextPartNumberMarkerHasBeenSet) {
    XmlNode nextPartNumberMarkerNode = parentNode.CreateChildElement("NextPartNumberMarker");
    ss << m_nextPartNumberMarker;
    nextPartNumberMarkerNode.SetText(ss.str());
    ss.str("");
  }

  if (m_maxPartsHasBeenSet) {
    XmlNode maxPartsNode = parentNode.CreateChildElement("MaxParts");
    ss << m_maxParts;
    maxPartsNode.SetText(ss.str());
    ss.str("");
  }

  if (m_isTruncatedHasBeenSet) {
    XmlNode isTruncatedNode = parentNode.CreateChildElement("IsTruncated");
    ss << std::boolalpha << m_isTruncated;
    isTruncatedNode.SetText(ss.str());
    ss.str("");
  }

  if (m_partsHasBeenSet) {
    for (const auto& item : m_parts) {
      XmlNode partsNode = parentNode.CreateChildElement("Part");
      item.AddToNode(partsNode);
    }
  }
}

}  // namespace Model
}  // namespace S3
}  // namespace Aws
