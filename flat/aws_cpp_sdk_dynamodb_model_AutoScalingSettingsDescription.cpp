/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/AutoScalingSettingsDescription.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_AutoScalingSettingsDescription.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_dynamodb_model_AutoScalingSettingsDescription.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {

AutoScalingSettingsDescription::AutoScalingSettingsDescription(JsonView jsonValue) { *this = jsonValue; }

AutoScalingSettingsDescription& AutoScalingSettingsDescription::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("MinimumUnits")) {
    m_minimumUnits = jsonValue.GetInt64("MinimumUnits");
    m_minimumUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaximumUnits")) {
    m_maximumUnits = jsonValue.GetInt64("MaximumUnits");
    m_maximumUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AutoScalingDisabled")) {
    m_autoScalingDisabled = jsonValue.GetBool("AutoScalingDisabled");
    m_autoScalingDisabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("AutoScalingRoleArn")) {
    m_autoScalingRoleArn = jsonValue.GetString("AutoScalingRoleArn");
    m_autoScalingRoleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ScalingPolicies")) {
    Aws::Utils::Array<JsonView> scalingPoliciesJsonList = jsonValue.GetArray("ScalingPolicies");
    for (unsigned scalingPoliciesIndex = 0; scalingPoliciesIndex < scalingPoliciesJsonList.GetLength(); ++scalingPoliciesIndex) {
      m_scalingPolicies.push_back(scalingPoliciesJsonList[scalingPoliciesIndex].AsObject());
    }
    m_scalingPoliciesHasBeenSet = true;
  }
  return *this;
}

JsonValue AutoScalingSettingsDescription::Jsonize() const {
  JsonValue payload;

  if (m_minimumUnitsHasBeenSet) {
    payload.WithInt64("MinimumUnits", m_minimumUnits);
  }

  if (m_maximumUnitsHasBeenSet) {
    payload.WithInt64("MaximumUnits", m_maximumUnits);
  }

  if (m_autoScalingDisabledHasBeenSet) {
    payload.WithBool("AutoScalingDisabled", m_autoScalingDisabled);
  }

  if (m_autoScalingRoleArnHasBeenSet) {
    payload.WithString("AutoScalingRoleArn", m_autoScalingRoleArn);
  }

  if (m_scalingPoliciesHasBeenSet) {
    Aws::Utils::Array<JsonValue> scalingPoliciesJsonList(m_scalingPolicies.size());
    for (unsigned scalingPoliciesIndex = 0; scalingPoliciesIndex < scalingPoliciesJsonList.GetLength(); ++scalingPoliciesIndex) {
      scalingPoliciesJsonList[scalingPoliciesIndex].AsObject(m_scalingPolicies[scalingPoliciesIndex].Jsonize());
    }
    payload.WithArray("ScalingPolicies", std::move(scalingPoliciesJsonList));
  }

  return payload;
}

}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
