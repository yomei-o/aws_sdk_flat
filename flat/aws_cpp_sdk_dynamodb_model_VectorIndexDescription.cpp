/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/VectorIndexDescription.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_VectorIndexDescription.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_dynamodb_model_VectorIndexDescription.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {

VectorIndexDescription::VectorIndexDescription(JsonView jsonValue) { *this = jsonValue; }

VectorIndexDescription& VectorIndexDescription::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("IndexName")) {
    m_indexName = jsonValue.GetString("IndexName");
    m_indexNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SearchSchema")) {
    Aws::Utils::Array<JsonView> searchSchemaJsonList = jsonValue.GetArray("SearchSchema");
    for (unsigned searchSchemaIndex = 0; searchSchemaIndex < searchSchemaJsonList.GetLength(); ++searchSchemaIndex) {
      m_searchSchema.push_back(searchSchemaJsonList[searchSchemaIndex].AsObject());
    }
    m_searchSchemaHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Projection")) {
    m_projection = jsonValue.GetObject("Projection");
    m_projectionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VectorAttribute")) {
    m_vectorAttribute = jsonValue.GetObject("VectorAttribute");
    m_vectorAttributeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Dimensions")) {
    m_dimensions = jsonValue.GetInt64("Dimensions");
    m_dimensionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DistanceFunction")) {
    m_distanceFunction = VectorDistanceFunctionMapper::GetVectorDistanceFunctionForName(jsonValue.GetString("DistanceFunction"));
    m_distanceFunctionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IndexStatus")) {
    m_indexStatus = IndexStatusMapper::GetIndexStatusForName(jsonValue.GetString("IndexStatus"));
    m_indexStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Backfilling")) {
    m_backfilling = jsonValue.GetBool("Backfilling");
    m_backfillingHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IndexSizeBytes")) {
    m_indexSizeBytes = jsonValue.GetInt64("IndexSizeBytes");
    m_indexSizeBytesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ItemCount")) {
    m_itemCount = jsonValue.GetInt64("ItemCount");
    m_itemCountHasBeenSet = true;
  }
  if (jsonValue.ValueExists("IndexArn")) {
    m_indexArn = jsonValue.GetString("IndexArn");
    m_indexArnHasBeenSet = true;
  }
  return *this;
}

JsonValue VectorIndexDescription::Jsonize() const {
  JsonValue payload;

  if (m_indexNameHasBeenSet) {
    payload.WithString("IndexName", m_indexName);
  }

  if (m_searchSchemaHasBeenSet) {
    Aws::Utils::Array<JsonValue> searchSchemaJsonList(m_searchSchema.size());
    for (unsigned searchSchemaIndex = 0; searchSchemaIndex < searchSchemaJsonList.GetLength(); ++searchSchemaIndex) {
      searchSchemaJsonList[searchSchemaIndex].AsObject(m_searchSchema[searchSchemaIndex].Jsonize());
    }
    payload.WithArray("SearchSchema", std::move(searchSchemaJsonList));
  }

  if (m_projectionHasBeenSet) {
    payload.WithObject("Projection", m_projection.Jsonize());
  }

  if (m_vectorAttributeHasBeenSet) {
    payload.WithObject("VectorAttribute", m_vectorAttribute.Jsonize());
  }

  if (m_dimensionsHasBeenSet) {
    payload.WithInt64("Dimensions", m_dimensions);
  }

  if (m_distanceFunctionHasBeenSet) {
    payload.WithString("DistanceFunction", VectorDistanceFunctionMapper::GetNameForVectorDistanceFunction(m_distanceFunction));
  }

  if (m_indexStatusHasBeenSet) {
    payload.WithString("IndexStatus", IndexStatusMapper::GetNameForIndexStatus(m_indexStatus));
  }

  if (m_backfillingHasBeenSet) {
    payload.WithBool("Backfilling", m_backfilling);
  }

  if (m_indexSizeBytesHasBeenSet) {
    payload.WithInt64("IndexSizeBytes", m_indexSizeBytes);
  }

  if (m_itemCountHasBeenSet) {
    payload.WithInt64("ItemCount", m_itemCount);
  }

  if (m_indexArnHasBeenSet) {
    payload.WithString("IndexArn", m_indexArn);
  }

  return payload;
}

}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
