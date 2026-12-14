/* aws_sdk_flat: generated/src/aws-cpp-sdk-sns/source/model/PhoneNumberInformation.cpp */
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
#line 1 "aws_cpp_sdk_sns_model_PhoneNumberInformation.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_sns_model_PhoneNumberInformation.h"

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace SNS {
namespace Model {

PhoneNumberInformation::PhoneNumberInformation(const XmlNode& xmlNode) { *this = xmlNode; }

PhoneNumberInformation& PhoneNumberInformation::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode createdAtNode = resultNode.FirstChild("CreatedAt");
    if (!createdAtNode.IsNull()) {
      m_createdAt = DateTime(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(createdAtNode.GetText()).c_str()).c_str(),
                             Aws::Utils::DateFormat::ISO_8601);
      m_createdAtHasBeenSet = true;
    }
    XmlNode phoneNumberNode = resultNode.FirstChild("PhoneNumber");
    if (!phoneNumberNode.IsNull()) {
      m_phoneNumber = Aws::Utils::Xml::DecodeEscapedXmlText(phoneNumberNode.GetText());
      m_phoneNumberHasBeenSet = true;
    }
    XmlNode statusNode = resultNode.FirstChild("Status");
    if (!statusNode.IsNull()) {
      m_status = Aws::Utils::Xml::DecodeEscapedXmlText(statusNode.GetText());
      m_statusHasBeenSet = true;
    }
    XmlNode iso2CountryCodeNode = resultNode.FirstChild("Iso2CountryCode");
    if (!iso2CountryCodeNode.IsNull()) {
      m_iso2CountryCode = Aws::Utils::Xml::DecodeEscapedXmlText(iso2CountryCodeNode.GetText());
      m_iso2CountryCodeHasBeenSet = true;
    }
    XmlNode routeTypeNode = resultNode.FirstChild("RouteType");
    if (!routeTypeNode.IsNull()) {
      m_routeType =
          RouteTypeMapper::GetRouteTypeForName(StringUtils::Trim(Aws::Utils::Xml::DecodeEscapedXmlText(routeTypeNode.GetText()).c_str()));
      m_routeTypeHasBeenSet = true;
    }
    XmlNode numberCapabilitiesNode = resultNode.FirstChild("NumberCapabilities");
    if (!numberCapabilitiesNode.IsNull()) {
      XmlNode numberCapabilitiesMember = numberCapabilitiesNode.FirstChild("member");
      m_numberCapabilitiesHasBeenSet = !numberCapabilitiesMember.IsNull();
      while (!numberCapabilitiesMember.IsNull()) {
        m_numberCapabilities.push_back(
            NumberCapabilityMapper::GetNumberCapabilityForName(StringUtils::Trim(numberCapabilitiesMember.GetText().c_str())));
        numberCapabilitiesMember = numberCapabilitiesMember.NextNode("member");
      }

      m_numberCapabilitiesHasBeenSet = true;
    }
  }

  return *this;
}

void PhoneNumberInformation::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index, const char* locationValue) const {
  if (m_createdAtHasBeenSet) {
    oStream << location << index << locationValue
            << ".CreatedAt=" << StringUtils::URLEncode(m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str()) << "&";
  }

  if (m_phoneNumberHasBeenSet) {
    oStream << location << index << locationValue << ".PhoneNumber=" << StringUtils::URLEncode(m_phoneNumber.c_str()) << "&";
  }

  if (m_statusHasBeenSet) {
    oStream << location << index << locationValue << ".Status=" << StringUtils::URLEncode(m_status.c_str()) << "&";
  }

  if (m_iso2CountryCodeHasBeenSet) {
    oStream << location << index << locationValue << ".Iso2CountryCode=" << StringUtils::URLEncode(m_iso2CountryCode.c_str()) << "&";
  }

  if (m_routeTypeHasBeenSet) {
    oStream << location << index << locationValue
            << ".RouteType=" << StringUtils::URLEncode(RouteTypeMapper::GetNameForRouteType(m_routeType)) << "&";
  }

  if (m_numberCapabilitiesHasBeenSet) {
    unsigned numberCapabilitiesIdx = 1;
    for (auto& item : m_numberCapabilities) {
      oStream << location << index << locationValue << ".NumberCapabilities.member." << numberCapabilitiesIdx++ << "="
              << StringUtils::URLEncode(NumberCapabilityMapper::GetNameForNumberCapability(item)) << "&";
    }
  }
}

void PhoneNumberInformation::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_createdAtHasBeenSet) {
    oStream << location << ".CreatedAt=" << StringUtils::URLEncode(m_createdAt.ToGmtString(Aws::Utils::DateFormat::ISO_8601).c_str())
            << "&";
  }
  if (m_phoneNumberHasBeenSet) {
    oStream << location << ".PhoneNumber=" << StringUtils::URLEncode(m_phoneNumber.c_str()) << "&";
  }
  if (m_statusHasBeenSet) {
    oStream << location << ".Status=" << StringUtils::URLEncode(m_status.c_str()) << "&";
  }
  if (m_iso2CountryCodeHasBeenSet) {
    oStream << location << ".Iso2CountryCode=" << StringUtils::URLEncode(m_iso2CountryCode.c_str()) << "&";
  }
  if (m_routeTypeHasBeenSet) {
    oStream << location << ".RouteType=" << StringUtils::URLEncode(RouteTypeMapper::GetNameForRouteType(m_routeType)) << "&";
  }
  if (m_numberCapabilitiesHasBeenSet) {
    unsigned numberCapabilitiesIdx = 1;
    for (auto& item : m_numberCapabilities) {
      oStream << location << ".NumberCapabilities.member." << numberCapabilitiesIdx++ << "="
              << StringUtils::URLEncode(NumberCapabilityMapper::GetNameForNumberCapability(item)) << "&";
    }
  }
}

}  // namespace Model
}  // namespace SNS
}  // namespace Aws
