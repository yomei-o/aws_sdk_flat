/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/KafkaSchemaRegistryConfig.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_KafkaSchemaRegistryConfig.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_KafkaSchemaRegistryConfig.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

KafkaSchemaRegistryConfig::KafkaSchemaRegistryConfig(JsonView jsonValue) { *this = jsonValue; }

KafkaSchemaRegistryConfig& KafkaSchemaRegistryConfig::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("SchemaRegistryURI")) {
    m_schemaRegistryURI = jsonValue.GetString("SchemaRegistryURI");
    m_schemaRegistryURIHasBeenSet = true;
  }
  if (jsonValue.ValueExists("EventRecordFormat")) {
    m_eventRecordFormat =
        SchemaRegistryEventRecordFormatMapper::GetSchemaRegistryEventRecordFormatForName(jsonValue.GetString("EventRecordFormat"));
    m_eventRecordFormatHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AccessConfigs")) {
    Aws::Utils::Array<JsonView> accessConfigsJsonList = jsonValue.GetArray("AccessConfigs");
    for (unsigned accessConfigsIndex = 0; accessConfigsIndex < accessConfigsJsonList.GetLength(); ++accessConfigsIndex) {
      m_accessConfigs.push_back(accessConfigsJsonList[accessConfigsIndex].AsObject());
    }
    m_accessConfigsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SchemaValidationConfigs")) {
    Aws::Utils::Array<JsonView> schemaValidationConfigsJsonList = jsonValue.GetArray("SchemaValidationConfigs");
    for (unsigned schemaValidationConfigsIndex = 0; schemaValidationConfigsIndex < schemaValidationConfigsJsonList.GetLength();
         ++schemaValidationConfigsIndex) {
      m_schemaValidationConfigs.push_back(schemaValidationConfigsJsonList[schemaValidationConfigsIndex].AsObject());
    }
    m_schemaValidationConfigsHasBeenSet = true;
  }
  return *this;
}

JsonValue KafkaSchemaRegistryConfig::Jsonize() const {
  JsonValue payload;

  if (m_schemaRegistryURIHasBeenSet) {
    payload.WithString("SchemaRegistryURI", m_schemaRegistryURI);
  }

  if (m_eventRecordFormatHasBeenSet) {
    payload.WithString("EventRecordFormat",
                       SchemaRegistryEventRecordFormatMapper::GetNameForSchemaRegistryEventRecordFormat(m_eventRecordFormat));
  }

  if (m_accessConfigsHasBeenSet) {
    Aws::Utils::Array<JsonValue> accessConfigsJsonList(m_accessConfigs.size());
    for (unsigned accessConfigsIndex = 0; accessConfigsIndex < accessConfigsJsonList.GetLength(); ++accessConfigsIndex) {
      accessConfigsJsonList[accessConfigsIndex].AsObject(m_accessConfigs[accessConfigsIndex].Jsonize());
    }
    payload.WithArray("AccessConfigs", std::move(accessConfigsJsonList));
  }

  if (m_schemaValidationConfigsHasBeenSet) {
    Aws::Utils::Array<JsonValue> schemaValidationConfigsJsonList(m_schemaValidationConfigs.size());
    for (unsigned schemaValidationConfigsIndex = 0; schemaValidationConfigsIndex < schemaValidationConfigsJsonList.GetLength();
         ++schemaValidationConfigsIndex) {
      schemaValidationConfigsJsonList[schemaValidationConfigsIndex].AsObject(
          m_schemaValidationConfigs[schemaValidationConfigsIndex].Jsonize());
    }
    payload.WithArray("SchemaValidationConfigs", std::move(schemaValidationConfigsJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
