/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/UpdateEventSourceMappingRequest.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_UpdateEventSourceMappingRequest.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_UpdateEventSourceMappingRequest.h"

#include <utility>

using namespace Aws::Lambda::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateEventSourceMappingRequest::SerializePayload() const {
  JsonValue payload;

  if (m_functionNameHasBeenSet) {
    payload.WithString("FunctionName", m_functionName);
  }

  if (m_enabledHasBeenSet) {
    payload.WithBool("Enabled", m_enabled);
  }

  if (m_batchSizeHasBeenSet) {
    payload.WithInteger("BatchSize", m_batchSize);
  }

  if (m_filterCriteriaHasBeenSet) {
    payload.WithObject("FilterCriteria", m_filterCriteria.Jsonize());
  }

  if (m_kMSKeyArnHasBeenSet) {
    payload.WithString("KMSKeyArn", m_kMSKeyArn);
  }

  if (m_metricsConfigHasBeenSet) {
    payload.WithObject("MetricsConfig", m_metricsConfig.Jsonize());
  }

  if (m_loggingConfigHasBeenSet) {
    payload.WithObject("LoggingConfig", m_loggingConfig.Jsonize());
  }

  if (m_scalingConfigHasBeenSet) {
    payload.WithObject("ScalingConfig", m_scalingConfig.Jsonize());
  }

  if (m_maximumBatchingWindowInSecondsHasBeenSet) {
    payload.WithInteger("MaximumBatchingWindowInSeconds", m_maximumBatchingWindowInSeconds);
  }

  if (m_parallelizationFactorHasBeenSet) {
    payload.WithInteger("ParallelizationFactor", m_parallelizationFactor);
  }

  if (m_destinationConfigHasBeenSet) {
    payload.WithObject("DestinationConfig", m_destinationConfig.Jsonize());
  }

  if (m_maximumRecordAgeInSecondsHasBeenSet) {
    payload.WithInteger("MaximumRecordAgeInSeconds", m_maximumRecordAgeInSeconds);
  }

  if (m_bisectBatchOnFunctionErrorHasBeenSet) {
    payload.WithBool("BisectBatchOnFunctionError", m_bisectBatchOnFunctionError);
  }

  if (m_maximumRetryAttemptsHasBeenSet) {
    payload.WithInteger("MaximumRetryAttempts", m_maximumRetryAttempts);
  }

  if (m_tumblingWindowInSecondsHasBeenSet) {
    payload.WithInteger("TumblingWindowInSeconds", m_tumblingWindowInSeconds);
  }

  if (m_sourceAccessConfigurationsHasBeenSet) {
    Aws::Utils::Array<JsonValue> sourceAccessConfigurationsJsonList(m_sourceAccessConfigurations.size());
    for (unsigned sourceAccessConfigurationsIndex = 0; sourceAccessConfigurationsIndex < sourceAccessConfigurationsJsonList.GetLength();
         ++sourceAccessConfigurationsIndex) {
      sourceAccessConfigurationsJsonList[sourceAccessConfigurationsIndex].AsObject(
          m_sourceAccessConfigurations[sourceAccessConfigurationsIndex].Jsonize());
    }
    payload.WithArray("SourceAccessConfigurations", std::move(sourceAccessConfigurationsJsonList));
  }

  if (m_functionResponseTypesHasBeenSet) {
    Aws::Utils::Array<JsonValue> functionResponseTypesJsonList(m_functionResponseTypes.size());
    for (unsigned functionResponseTypesIndex = 0; functionResponseTypesIndex < functionResponseTypesJsonList.GetLength();
         ++functionResponseTypesIndex) {
      functionResponseTypesJsonList[functionResponseTypesIndex].AsString(
          FunctionResponseTypeMapper::GetNameForFunctionResponseType(m_functionResponseTypes[functionResponseTypesIndex]));
    }
    payload.WithArray("FunctionResponseTypes", std::move(functionResponseTypesJsonList));
  }

  if (m_amazonManagedKafkaEventSourceConfigHasBeenSet) {
    payload.WithObject("AmazonManagedKafkaEventSourceConfig", m_amazonManagedKafkaEventSourceConfig.Jsonize());
  }

  if (m_selfManagedKafkaEventSourceConfigHasBeenSet) {
    payload.WithObject("SelfManagedKafkaEventSourceConfig", m_selfManagedKafkaEventSourceConfig.Jsonize());
  }

  if (m_documentDBEventSourceConfigHasBeenSet) {
    payload.WithObject("DocumentDBEventSourceConfig", m_documentDBEventSourceConfig.Jsonize());
  }

  if (m_provisionedPollerConfigHasBeenSet) {
    payload.WithObject("ProvisionedPollerConfig", m_provisionedPollerConfig.Jsonize());
  }

  return payload.View().WriteReadable();
}
