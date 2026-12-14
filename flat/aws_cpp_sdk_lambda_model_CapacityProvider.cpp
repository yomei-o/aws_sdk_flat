/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/CapacityProvider.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_CapacityProvider.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_CapacityProvider.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

CapacityProvider::CapacityProvider(JsonView jsonValue) { *this = jsonValue; }

CapacityProvider& CapacityProvider::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("CapacityProviderArn")) {
    m_capacityProviderArn = jsonValue.GetString("CapacityProviderArn");
    m_capacityProviderArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("State")) {
    m_state = CapacityProviderStateMapper::GetCapacityProviderStateForName(jsonValue.GetString("State"));
    m_stateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VpcConfig")) {
    m_vpcConfig = jsonValue.GetObject("VpcConfig");
    m_vpcConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PermissionsConfig")) {
    m_permissionsConfig = jsonValue.GetObject("PermissionsConfig");
    m_permissionsConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("InstanceRequirements")) {
    m_instanceRequirements = jsonValue.GetObject("InstanceRequirements");
    m_instanceRequirementsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CapacityProviderScalingConfig")) {
    m_capacityProviderScalingConfig = jsonValue.GetObject("CapacityProviderScalingConfig");
    m_capacityProviderScalingConfigHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KmsKeyArn")) {
    m_kmsKeyArn = jsonValue.GetString("KmsKeyArn");
    m_kmsKeyArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastModified")) {
    m_lastModified = jsonValue.GetString("LastModified");
    m_lastModifiedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PropagateTags")) {
    m_propagateTags = jsonValue.GetObject("PropagateTags");
    m_propagateTagsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("TelemetryConfig")) {
    m_telemetryConfig = jsonValue.GetObject("TelemetryConfig");
    m_telemetryConfigHasBeenSet = true;
  }
  return *this;
}

JsonValue CapacityProvider::Jsonize() const {
  JsonValue payload;

  if (m_capacityProviderArnHasBeenSet) {
    payload.WithString("CapacityProviderArn", m_capacityProviderArn);
  }

  if (m_stateHasBeenSet) {
    payload.WithString("State", CapacityProviderStateMapper::GetNameForCapacityProviderState(m_state));
  }

  if (m_vpcConfigHasBeenSet) {
    payload.WithObject("VpcConfig", m_vpcConfig.Jsonize());
  }

  if (m_permissionsConfigHasBeenSet) {
    payload.WithObject("PermissionsConfig", m_permissionsConfig.Jsonize());
  }

  if (m_instanceRequirementsHasBeenSet) {
    payload.WithObject("InstanceRequirements", m_instanceRequirements.Jsonize());
  }

  if (m_capacityProviderScalingConfigHasBeenSet) {
    payload.WithObject("CapacityProviderScalingConfig", m_capacityProviderScalingConfig.Jsonize());
  }

  if (m_kmsKeyArnHasBeenSet) {
    payload.WithString("KmsKeyArn", m_kmsKeyArn);
  }

  if (m_lastModifiedHasBeenSet) {
    payload.WithString("LastModified", m_lastModified);
  }

  if (m_propagateTagsHasBeenSet) {
    payload.WithObject("PropagateTags", m_propagateTags.Jsonize());
  }

  if (m_telemetryConfigHasBeenSet) {
    payload.WithObject("TelemetryConfig", m_telemetryConfig.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
