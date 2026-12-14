/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/ConsumedCapacity.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_ConsumedCapacity.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_dynamodb_model_ConsumedCapacity.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {

ConsumedCapacity::ConsumedCapacity(JsonView jsonValue) { *this = jsonValue; }

ConsumedCapacity& ConsumedCapacity::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TableName")) {
    m_tableName = jsonValue.GetString("TableName");
    m_tableNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapacityUnits")) {
    m_capacityUnits = jsonValue.GetDouble("CapacityUnits");
    m_capacityUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReadCapacityUnits")) {
    m_readCapacityUnits = jsonValue.GetDouble("ReadCapacityUnits");
    m_readCapacityUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WriteCapacityUnits")) {
    m_writeCapacityUnits = jsonValue.GetDouble("WriteCapacityUnits");
    m_writeCapacityUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Table")) {
    m_table = jsonValue.GetObject("Table");
    m_tableHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LocalSecondaryIndexes")) {
    Aws::Map<Aws::String, JsonView> localSecondaryIndexesJsonMap = jsonValue.GetObject("LocalSecondaryIndexes").GetAllObjects();
    for (auto& localSecondaryIndexesItem : localSecondaryIndexesJsonMap) {
      m_localSecondaryIndexes[localSecondaryIndexesItem.first] = localSecondaryIndexesItem.second.AsObject();
    }
    m_localSecondaryIndexesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GlobalSecondaryIndexes")) {
    Aws::Map<Aws::String, JsonView> globalSecondaryIndexesJsonMap = jsonValue.GetObject("GlobalSecondaryIndexes").GetAllObjects();
    for (auto& globalSecondaryIndexesItem : globalSecondaryIndexesJsonMap) {
      m_globalSecondaryIndexes[globalSecondaryIndexesItem.first] = globalSecondaryIndexesItem.second.AsObject();
    }
    m_globalSecondaryIndexesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VectorIndexes")) {
    Aws::Map<Aws::String, JsonView> vectorIndexesJsonMap = jsonValue.GetObject("VectorIndexes").GetAllObjects();
    for (auto& vectorIndexesItem : vectorIndexesJsonMap) {
      m_vectorIndexes[vectorIndexesItem.first] = vectorIndexesItem.second.AsObject();
    }
    m_vectorIndexesHasBeenSet = true;
  }
  return *this;
}

JsonValue ConsumedCapacity::Jsonize() const {
  JsonValue payload;

  if (m_tableNameHasBeenSet) {
    payload.WithString("TableName", m_tableName);
  }

  if (m_capacityUnitsHasBeenSet) {
    payload.WithDouble("CapacityUnits", m_capacityUnits);
  }

  if (m_readCapacityUnitsHasBeenSet) {
    payload.WithDouble("ReadCapacityUnits", m_readCapacityUnits);
  }

  if (m_writeCapacityUnitsHasBeenSet) {
    payload.WithDouble("WriteCapacityUnits", m_writeCapacityUnits);
  }

  if (m_tableHasBeenSet) {
    payload.WithObject("Table", m_table.Jsonize());
  }

  if (m_localSecondaryIndexesHasBeenSet) {
    JsonValue localSecondaryIndexesJsonMap;
    for (auto& localSecondaryIndexesItem : m_localSecondaryIndexes) {
      localSecondaryIndexesJsonMap.WithObject(localSecondaryIndexesItem.first, localSecondaryIndexesItem.second.Jsonize());
    }
    payload.WithObject("LocalSecondaryIndexes", std::move(localSecondaryIndexesJsonMap));
  }

  if (m_globalSecondaryIndexesHasBeenSet) {
    JsonValue globalSecondaryIndexesJsonMap;
    for (auto& globalSecondaryIndexesItem : m_globalSecondaryIndexes) {
      globalSecondaryIndexesJsonMap.WithObject(globalSecondaryIndexesItem.first, globalSecondaryIndexesItem.second.Jsonize());
    }
    payload.WithObject("GlobalSecondaryIndexes", std::move(globalSecondaryIndexesJsonMap));
  }

  if (m_vectorIndexesHasBeenSet) {
    JsonValue vectorIndexesJsonMap;
    for (auto& vectorIndexesItem : m_vectorIndexes) {
      vectorIndexesJsonMap.WithObject(vectorIndexesItem.first, vectorIndexesItem.second.Jsonize());
    }
    payload.WithObject("VectorIndexes", std::move(vectorIndexesJsonMap));
  }

  return payload;
}

}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
