/* aws_sdk_flat: src/aws-cpp-sdk-core/source/smithy/client/schema/Codec.cpp */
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
#line 1 "aws_cpp_sdk_core_smithy_client_schema_Codec.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "smithy_client_schema_CborShapeDeserializer.h"
#include "smithy_client_schema_CborShapeSerializer.h"
#include "smithy_client_schema_Codec.h"
#include "smithy_client_schema_JsonShapeDeserializer.h"
#include "smithy_client_schema_JsonShapeSerializer.h"
#include "smithy_client_schema_XmlShapeDeserializer.h"
#include "smithy_client_schema_XmlShapeSerializer.h"

using namespace smithy::schema;

namespace {
constexpr char ALLOC_TAG[] = "SmithyCodec";
}

Codec::SerializerOutcome JsonCodec::Serialize(const Schema& schema, const SerializableStruct& shape) const {
  JsonShapeSerializer serializer(m_settings);
  serializer.WriteStruct(schema, shape);
  return serializer.GetPayload();
}
Aws::UniquePtr<ShapeDeserializer> JsonCodec::CreateDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<JsonShapeDeserializer>(ALLOC_TAG, data, m_settings);
}

Codec::SerializerOutcome XmlCodec::Serialize(const Schema& schema, const SerializableStruct& shape) const {
  XmlShapeSerializer serializer(m_settings);
  serializer.WriteStruct(schema, shape);
  return serializer.GetPayload();
}
Aws::UniquePtr<ShapeDeserializer> XmlCodec::CreateDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data, m_settings);
}

Codec::SerializerOutcome CborCodec::Serialize(const Schema& schema, const SerializableStruct& shape) const {
  CborShapeSerializer serializer;
  serializer.WriteStruct(schema, shape);
  return serializer.GetPayload();
}
Aws::UniquePtr<ShapeDeserializer> CborCodec::CreateDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<CborShapeDeserializer>(ALLOC_TAG, data);
}
