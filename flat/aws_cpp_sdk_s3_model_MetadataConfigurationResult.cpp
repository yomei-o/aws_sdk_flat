/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/MetadataConfigurationResult.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_MetadataConfigurationResult.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_s3_model_MetadataConfigurationResult.h"

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {

MetadataConfigurationResult::MetadataConfigurationResult(const XmlNode& xmlNode) { *this = xmlNode; }

MetadataConfigurationResult& MetadataConfigurationResult::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode destinationResultNode = resultNode.FirstChild("DestinationResult");
    if (!destinationResultNode.IsNull()) {
      m_destinationResult = destinationResultNode;
      m_destinationResultHasBeenSet = true;
    }
    XmlNode journalTableConfigurationResultNode = resultNode.FirstChild("JournalTableConfigurationResult");
    if (!journalTableConfigurationResultNode.IsNull()) {
      m_journalTableConfigurationResult = journalTableConfigurationResultNode;
      m_journalTableConfigurationResultHasBeenSet = true;
    }
    XmlNode inventoryTableConfigurationResultNode = resultNode.FirstChild("InventoryTableConfigurationResult");
    if (!inventoryTableConfigurationResultNode.IsNull()) {
      m_inventoryTableConfigurationResult = inventoryTableConfigurationResultNode;
      m_inventoryTableConfigurationResultHasBeenSet = true;
    }
    XmlNode annotationTableConfigurationResultNode = resultNode.FirstChild("AnnotationTableConfigurationResult");
    if (!annotationTableConfigurationResultNode.IsNull()) {
      m_annotationTableConfigurationResult = annotationTableConfigurationResultNode;
      m_annotationTableConfigurationResultHasBeenSet = true;
    }
  }

  return *this;
}

void MetadataConfigurationResult::AddToNode(XmlNode& parentNode) const {
  Aws::StringStream ss;
  if (m_destinationResultHasBeenSet) {
    XmlNode destinationResultNode = parentNode.CreateChildElement("DestinationResult");
    m_destinationResult.AddToNode(destinationResultNode);
  }

  if (m_journalTableConfigurationResultHasBeenSet) {
    XmlNode journalTableConfigurationResultNode = parentNode.CreateChildElement("JournalTableConfigurationResult");
    m_journalTableConfigurationResult.AddToNode(journalTableConfigurationResultNode);
  }

  if (m_inventoryTableConfigurationResultHasBeenSet) {
    XmlNode inventoryTableConfigurationResultNode = parentNode.CreateChildElement("InventoryTableConfigurationResult");
    m_inventoryTableConfigurationResult.AddToNode(inventoryTableConfigurationResultNode);
  }

  if (m_annotationTableConfigurationResultHasBeenSet) {
    XmlNode annotationTableConfigurationResultNode = parentNode.CreateChildElement("AnnotationTableConfigurationResult");
    m_annotationTableConfigurationResult.AddToNode(annotationTableConfigurationResultNode);
  }
}

}  // namespace Model
}  // namespace S3
}  // namespace Aws
