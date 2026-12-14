#pragma once

#include "aws_core_utils_memory_AWSMemory.h"
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_crt_Types.h"
#include "smithy_Smithy_EXPORTS.h"
#include "smithy_client_schema_Codec.h"
#include "smithy_client_schema_OperationRequestContext.h"

namespace smithy {
namespace schema {

class Schema;
class SerializableStruct;
class ShapeDeserializer;

class SMITHY_API ClientProtocol {
 public:
  using SerializerOutcome = Codec::SerializerOutcome;

  virtual ~ClientProtocol() = default;

  virtual Aws::String GetProtocolId() const = 0;
  virtual Aws::String GetContentType() const = 0;
  virtual SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const = 0;
  virtual Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const = 0;

  virtual SerializerOutcome SerializeRequest(const OperationRequestContext& operation, const Schema& inputSchema,
                                             const SerializableStruct& input) const;

  virtual void DeserializeResponse(const OperationRequestContext& operation, Aws::Crt::ByteCursor data,
                                   SerializableStruct& output) const;
};

class SMITHY_API RestJsonProtocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  JsonCodec m_codec;
};

class SMITHY_API AwsJson10Protocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  JsonCodec m_codec;
};

class SMITHY_API AwsJson11Protocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  JsonCodec m_codec;
};

class SMITHY_API RpcV2CborProtocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  CborCodec m_codec;
};

class SMITHY_API RestXmlProtocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;

 private:
  XmlCodec m_codec;
};

class SMITHY_API AwsQueryProtocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;
  SerializerOutcome SerializeRequest(const OperationRequestContext& operation, const Schema& inputSchema,
                                     const SerializableStruct& input) const override;
  void DeserializeResponse(const OperationRequestContext& operation, Aws::Crt::ByteCursor data,
                           SerializableStruct& output) const override;
};

class SMITHY_API Ec2QueryProtocol final : public ClientProtocol {
 public:
  Aws::String GetProtocolId() const override;
  Aws::String GetContentType() const override;
  SerializerOutcome SerializeInput(const Schema& schema, const SerializableStruct& input) const override;
  Aws::UniquePtr<ShapeDeserializer> CreateOutputDeserializer(Aws::Crt::ByteCursor data) const override;
  SerializerOutcome SerializeRequest(const OperationRequestContext& operation, const Schema& inputSchema,
                                     const SerializableStruct& input) const override;
};

}  // namespace schema
}  // namespace smithy
