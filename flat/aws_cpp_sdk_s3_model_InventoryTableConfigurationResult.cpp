/* aws_sdk_flat: generated/src/aws-cpp-sdk-s3/source/model/InventoryTableConfigurationResult.cpp */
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
#line 1 "aws_cpp_sdk_s3_model_InventoryTableConfigurationResult.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_s3_model_InventoryTableConfigurationResult.h"

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace S3 {
namespace Model {

InventoryTableConfigurationResult::InventoryTableConfigurationResult(const XmlNode& xmlNode) { *this = xmlNode; }

InventoryTableConfigurationResult& InventoryTableConfigurationResult::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode configurationStateNode = resultNode.FirstChild("ConfigurationState");
    if (!configurationStateNode.IsNull()) {
      m_configurationState = InventoryConfigurationStateMapper::GetInventoryConfigurationStateForName(
          StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(configurationStateNode.GetText()).c_str()));
      m_configurationStateHasBeenSet = true;
    }
    XmlNode tableStatusNode = resultNode.FirstChild("TableStatus");
    if (!tableStatusNode.IsNull()) {
      m_tableStatus = Aws::Utils::Xml::DecodeEscapedXmlText(tableStatusNode.GetText());
      m_tableStatusHasBeenSet = true;
    }
    XmlNode errorNode = resultNode.FirstChild("Error");
    if (!errorNode.IsNull()) {
      m_error = errorNode;
      m_errorHasBeenSet = true;
    }
    XmlNode tableNameNode = resultNode.FirstChild("TableName");
    if (!tableNameNode.IsNull()) {
      m_tableName = Aws::Utils::Xml::DecodeEscapedXmlText(tableNameNode.GetText());
      m_tableNameHasBeenSet = true;
    }
    XmlNode tableArnNode = resultNode.FirstChild("TableArn");
    if (!tableArnNode.IsNull()) {
      m_tableArn = Aws::Utils::Xml::DecodeEscapedXmlText(tableArnNode.GetText());
      m_tableArnHasBeenSet = true;
    }
  }

  return *this;
}

void InventoryTableConfigurationResult::AddToNode(XmlNode& parentNode) const {
  Aws::StringStream ss;
  if (m_configurationStateHasBeenSet) {
    XmlNode configurationStateNode = parentNode.CreateChildElement("ConfigurationState");
    configurationStateNode.SetText(InventoryConfigurationStateMapper::GetNameForInventoryConfigurationState(m_configurationState));
  }

  if (m_tableStatusHasBeenSet) {
    XmlNode tableStatusNode = parentNode.CreateChildElement("TableStatus");
    tableStatusNode.SetText(m_tableStatus);
  }

  if (m_errorHasBeenSet) {
    XmlNode errorNode = parentNode.CreateChildElement("Error");
    m_error.AddToNode(errorNode);
  }

  if (m_tableNameHasBeenSet) {
    XmlNode tableNameNode = parentNode.CreateChildElement("TableName");
    tableNameNode.SetText(m_tableName);
  }

  if (m_tableArnHasBeenSet) {
    XmlNode tableArnNode = parentNode.CreateChildElement("TableArn");
    tableArnNode.SetText(m_tableArn);
  }
}

}  // namespace Model
}  // namespace S3
}  // namespace Aws
