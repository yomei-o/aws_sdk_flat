/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/InputSerialization.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_InputSerialization.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_s3_model_InputSerialization.h"

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {

InputSerialization::InputSerialization(const XmlNode& xmlNode) { *this = xmlNode; }

InputSerialization& InputSerialization::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode cSVNode = resultNode.FirstChild("CSV");
    if (!cSVNode.IsNull()) {
      m_cSV = cSVNode;
      m_cSVHasBeenSet = true;
    }
    XmlNode compressionTypeNode = resultNode.FirstChild("CompressionType");
    if (!compressionTypeNode.IsNull()) {
      m_compressionType = CompressionTypeMapper::GetCompressionTypeForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(compressionTypeNode.GetText()).c_str()));
      m_compressionTypeHasBeenSet = true;
    }
    XmlNode jSONNode = resultNode.FirstChild("JSON");
    if (!jSONNode.IsNull()) {
      m_jSON = jSONNode;
      m_jSONHasBeenSet = true;
    }
    XmlNode parquetNode = resultNode.FirstChild("Parquet");
    if (!parquetNode.IsNull()) {
      m_parquet = parquetNode;
      m_parquetHasBeenSet = true;
    }
  }

  return *this;
}

void InputSerialization::AddToNode(XmlNode& parentNode) const {
  Aws::StringStream ss;
  if (m_cSVHasBeenSet) {
    XmlNode cSVNode = parentNode.CreateChildElement("CSV");
    m_cSV.AddToNode(cSVNode);
  }

  if (m_compressionTypeHasBeenSet) {
    XmlNode compressionTypeNode = parentNode.CreateChildElement("CompressionType");
    compressionTypeNode.SetText(CompressionTypeMapper::GetNameForCompressionType(m_compressionType));
  }

  if (m_jSONHasBeenSet) {
    XmlNode jSONNode = parentNode.CreateChildElement("JSON");
    m_jSON.AddToNode(jSONNode);
  }

  if (m_parquetHasBeenSet) {
    XmlNode parquetNode = parentNode.CreateChildElement("Parquet");
    m_parquet.AddToNode(parquetNode);
  }
}

}  // namespace Model
}  // namespace S3
}  // namespace Aws
