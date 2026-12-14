/* aws_sdk_flat: src/aws-cpp-sdk-core/source/smithy/client/schema/TraitKey.cpp */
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
#line 1 "aws_cpp_sdk_core_smithy_client_schema_TraitKey.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "smithy_client_schema_JsonTraits.h"
#include "smithy_client_schema_SerdeTraits.h"
#include "smithy_client_schema_TraitKey.h"
#include "smithy_client_schema_XmlTraits.h"

#include <atomic>

namespace smithy {
namespace schema {

static std::atomic<int> s_traitIdCounter{0};

int NextTraitKey() { return s_traitIdCounter.fetch_add(1, std::memory_order_relaxed); }

template <typename T>
const TraitKey<T>& TraitKey<T>::Instance() {
  static const TraitKey instance(NextTraitKey());
  return instance;
}

#if defined(_MSC_VER) && defined(USE_IMPORT_EXPORT)
#define SMITHY_TEMPLATE_EXPORT __declspec(dllexport)
#else
#define SMITHY_TEMPLATE_EXPORT
#endif

template class SMITHY_TEMPLATE_EXPORT TraitKey<JsonNameTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<TimestampFormatTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<Ec2QueryNameTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlNameTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlFlattenedTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlAttributeTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlNamespaceTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlListItemNameTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlMapEntryNameTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlMapKeyNameTrait>;
template class SMITHY_TEMPLATE_EXPORT TraitKey<XmlMapValueNameTrait>;

}  // namespace schema
}  // namespace smithy
