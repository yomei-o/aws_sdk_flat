/* aws_sdk_flat: src/aws-cpp-sdk-core/source/smithy/client/schema/ClientProtocol.cpp */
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
#line 1 "aws_cpp_sdk_core_smithy_client_schema_ClientProtocol.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "smithy_client_schema_ClientProtocol.h"
#include "smithy_client_schema_QueryShapeSerializer.h"
#include "smithy_client_schema_SerializableStruct.h"
#include "smithy_client_schema_XmlShapeDeserializer.h"

using namespace smithy::schema;

namespace {
constexpr char ALLOC_TAG[] = "SmithyClientProtocol";

ClientProtocol::SerializerOutcome SerializeQuery(const Schema& schema, const SerializableStruct& input,
                                                 QueryShapeSerializer::Flavor flavor) {
  QueryShapeSerializer serializer(flavor, CodecSettings::Query());
  serializer.WriteStruct(schema, input);
  return serializer.GetPayload();
}

ClientProtocol::SerializerOutcome WrapQueryEnvelope(const OperationRequestContext& operation,
                                                    ClientProtocol::SerializerOutcome bodyOutcome) {
  if (!bodyOutcome.IsSuccess()) {
    return bodyOutcome;
  }
  Aws::StringStream ss;
  ss << "Action=" << operation.action << "&";
  if (!bodyOutcome.GetResult().empty()) {
    ss << bodyOutcome.GetResult() << "&";
  }
  ss << "Version=" << operation.version;
  return ClientProtocol::SerializerOutcome(ss.str());
}
}  // namespace

ClientProtocol::SerializerOutcome ClientProtocol::SerializeRequest(const OperationRequestContext&,
                                                                  const Schema& inputSchema,
                                                                  const SerializableStruct& input) const {
  return SerializeInput(inputSchema, input);
}

void ClientProtocol::DeserializeResponse(const OperationRequestContext&, Aws::Crt::ByteCursor data,
                                         SerializableStruct& output) const {
  auto deserializer = CreateOutputDeserializer(data);
  output.Deserialize(*deserializer);
}

Aws::String RestJsonProtocol::GetProtocolId() const { return "aws.protocols#restJson1"; }
Aws::String RestJsonProtocol::GetContentType() const { return "application/json"; }
ClientProtocol::SerializerOutcome RestJsonProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RestJsonProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String AwsJson10Protocol::GetProtocolId() const { return "aws.protocols#awsJson1_0"; }
Aws::String AwsJson10Protocol::GetContentType() const { return "application/x-amz-json-1.0"; }
ClientProtocol::SerializerOutcome AwsJson10Protocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> AwsJson10Protocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String AwsJson11Protocol::GetProtocolId() const { return "aws.protocols#awsJson1_1"; }
Aws::String AwsJson11Protocol::GetContentType() const { return "application/x-amz-json-1.1"; }
ClientProtocol::SerializerOutcome AwsJson11Protocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> AwsJson11Protocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String RpcV2CborProtocol::GetProtocolId() const { return "smithy.protocols#rpcv2Cbor"; }
Aws::String RpcV2CborProtocol::GetContentType() const { return "application/cbor"; }
ClientProtocol::SerializerOutcome RpcV2CborProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RpcV2CborProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String RestXmlProtocol::GetProtocolId() const { return "aws.protocols#restXml"; }
Aws::String RestXmlProtocol::GetContentType() const { return "application/xml"; }
ClientProtocol::SerializerOutcome RestXmlProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return m_codec.Serialize(schema, input);
}
Aws::UniquePtr<ShapeDeserializer> RestXmlProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return m_codec.CreateDeserializer(data);
}

Aws::String AwsQueryProtocol::GetProtocolId() const { return "aws.protocols#awsQuery"; }
Aws::String AwsQueryProtocol::GetContentType() const { return "application/x-www-form-urlencoded"; }
ClientProtocol::SerializerOutcome AwsQueryProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return SerializeQuery(schema, input, QueryShapeSerializer::Flavor::AwsQuery);
}
Aws::UniquePtr<ShapeDeserializer> AwsQueryProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data);
}
ClientProtocol::SerializerOutcome AwsQueryProtocol::SerializeRequest(const OperationRequestContext& operation,
                                                                    const Schema& inputSchema,
                                                                    const SerializableStruct& input) const {
  return WrapQueryEnvelope(operation, SerializeInput(inputSchema, input));
}
void AwsQueryProtocol::DeserializeResponse(const OperationRequestContext& operation, Aws::Crt::ByteCursor data,
                                           SerializableStruct& output) const {
  XmlShapeDeserializer deserializer(data);
  deserializer.EnterWrapperElement(operation.action + "Result");
  output.Deserialize(deserializer);
}

Aws::String Ec2QueryProtocol::GetProtocolId() const { return "aws.protocols#ec2Query"; }
Aws::String Ec2QueryProtocol::GetContentType() const { return "application/x-www-form-urlencoded"; }
ClientProtocol::SerializerOutcome Ec2QueryProtocol::SerializeInput(const Schema& schema, const SerializableStruct& input) const {
  return SerializeQuery(schema, input, QueryShapeSerializer::Flavor::Ec2Query);
}
Aws::UniquePtr<ShapeDeserializer> Ec2QueryProtocol::CreateOutputDeserializer(Aws::Crt::ByteCursor data) const {
  return Aws::MakeUnique<XmlShapeDeserializer>(ALLOC_TAG, data);
}
ClientProtocol::SerializerOutcome Ec2QueryProtocol::SerializeRequest(const OperationRequestContext& operation,
                                                                    const Schema& inputSchema,
                                                                    const SerializableStruct& input) const {
  return WrapQueryEnvelope(operation, SerializeInput(inputSchema, input));
}
