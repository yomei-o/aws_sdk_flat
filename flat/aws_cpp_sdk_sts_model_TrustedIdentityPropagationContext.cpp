/* aws_sdk_flat: generated/src/aws-cpp-sdk-sts/source/model/TrustedIdentityPropagationContext.cpp */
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
#line 1 "aws_cpp_sdk_sts_model_TrustedIdentityPropagationContext.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_sts_model_TrustedIdentityPropagationContext.h"

#include <utility>

using namespace Aws::Utils::Xml;
using namespace Aws::Utils;

namespace Aws {
namespace STS {
namespace Model {

TrustedIdentityPropagationContext::TrustedIdentityPropagationContext(const XmlNode& xmlNode) { *this = xmlNode; }

TrustedIdentityPropagationContext& TrustedIdentityPropagationContext::operator=(const XmlNode& xmlNode) {
  XmlNode resultNode = xmlNode;

  if (!resultNode.IsNull()) {
    XmlNode originIdentityNode = resultNode.FirstChild("OriginIdentity");
    if (!originIdentityNode.IsNull()) {
      m_originIdentity = originIdentityNode;
      m_originIdentityHasBeenSet = true;
    }
    XmlNode transactionContextNode = resultNode.FirstChild("TransactionContext");
    if (!transactionContextNode.IsNull()) {
      m_transactionContext = transactionContextNode;
      m_transactionContextHasBeenSet = true;
    }
  }

  return *this;
}

void TrustedIdentityPropagationContext::OutputToStream(Aws::OStream& oStream, const char* location, unsigned index,
                                                       const char* locationValue) const {
  if (m_originIdentityHasBeenSet) {
    Aws::StringStream originIdentityLocationAndMemberSs;
    originIdentityLocationAndMemberSs << location << index << locationValue << ".OriginIdentity";
    m_originIdentity.OutputToStream(oStream, originIdentityLocationAndMemberSs.str().c_str());
  }

  if (m_transactionContextHasBeenSet) {
    Aws::StringStream transactionContextLocationAndMemberSs;
    transactionContextLocationAndMemberSs << location << index << locationValue << ".TransactionContext";
    m_transactionContext.OutputToStream(oStream, transactionContextLocationAndMemberSs.str().c_str());
  }
}

void TrustedIdentityPropagationContext::OutputToStream(Aws::OStream& oStream, const char* location) const {
  if (m_originIdentityHasBeenSet) {
    Aws::String originIdentityLocationAndMember(location);
    originIdentityLocationAndMember += ".OriginIdentity";
    m_originIdentity.OutputToStream(oStream, originIdentityLocationAndMember.c_str());
  }
  if (m_transactionContextHasBeenSet) {
    Aws::String transactionContextLocationAndMember(location);
    transactionContextLocationAndMember += ".TransactionContext";
    m_transactionContext.OutputToStream(oStream, transactionContextLocationAndMember.c_str());
  }
}

}  // namespace Model
}  // namespace STS
}  // namespace Aws
