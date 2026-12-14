/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/ReplicaDescription.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_ReplicaDescription.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_dynamodb_model_ReplicaDescription.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {

ReplicaDescription::ReplicaDescription(JsonView jsonValue) { *this = jsonValue; }

ReplicaDescription& ReplicaDescription::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("RegionName")) {
    m_regionName = jsonValue.GetString("RegionName");
    m_regionNameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicaStatus")) {
    m_replicaStatus = ReplicaStatusMapper::GetReplicaStatusForName(jsonValue.GetString("ReplicaStatus"));
    m_replicaStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicaArn")) {
    m_replicaArn = jsonValue.GetString("ReplicaArn");
    m_replicaArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicaStatusDescription")) {
    m_replicaStatusDescription = jsonValue.GetString("ReplicaStatusDescription");
    m_replicaStatusDescriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicaStatusPercentProgress")) {
    m_replicaStatusPercentProgress = jsonValue.GetString("ReplicaStatusPercentProgress");
    m_replicaStatusPercentProgressHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KMSMasterKeyId")) {
    m_kMSMasterKeyId = jsonValue.GetString("KMSMasterKeyId");
    m_kMSMasterKeyIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ProvisionedThroughputOverride")) {
    m_provisionedThroughputOverride = jsonValue.GetObject("ProvisionedThroughputOverride");
    m_provisionedThroughputOverrideHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OnDemandThroughputOverride")) {
    m_onDemandThroughputOverride = jsonValue.GetObject("OnDemandThroughputOverride");
    m_onDemandThroughputOverrideHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WarmThroughput")) {
    m_warmThroughput = jsonValue.GetObject("WarmThroughput");
    m_warmThroughputHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GlobalSecondaryIndexes")) {
    Aws::Utils::Array<JsonView> globalSecondaryIndexesJsonList = jsonValue.GetArray("GlobalSecondaryIndexes");
    for (unsigned globalSecondaryIndexesIndex = 0; globalSecondaryIndexesIndex < globalSecondaryIndexesJsonList.GetLength();
         ++globalSecondaryIndexesIndex) {
      m_globalSecondaryIndexes.push_back(globalSecondaryIndexesJsonList[globalSecondaryIndexesIndex].AsObject());
    }
    m_globalSecondaryIndexesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicaInaccessibleDateTime")) {
    m_replicaInaccessibleDateTime = jsonValue.GetDouble("ReplicaInaccessibleDateTime");
    m_replicaInaccessibleDateTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicaTableClassSummary")) {
    m_replicaTableClassSummary = jsonValue.GetObject("ReplicaTableClassSummary");
    m_replicaTableClassSummaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("GlobalTableSettingsReplicationMode")) {
    m_globalTableSettingsReplicationMode = GlobalTableSettingsReplicationModeMapper::GetGlobalTableSettingsReplicationModeForName(
        jsonValue.GetString("GlobalTableSettingsReplicationMode"));
    m_globalTableSettingsReplicationModeHasBeenSet = true;
  }
  return *this;
}

JsonValue ReplicaDescription::Jsonize() const {
  JsonValue payload;

  if (m_regionNameHasBeenSet) {
    payload.WithString("RegionName", m_regionName);
  }

  if (m_replicaStatusHasBeenSet) {
    payload.WithString("ReplicaStatus", ReplicaStatusMapper::GetNameForReplicaStatus(m_replicaStatus));
  }

  if (m_replicaArnHasBeenSet) {
    payload.WithString("ReplicaArn", m_replicaArn);
  }

  if (m_replicaStatusDescriptionHasBeenSet) {
    payload.WithString("ReplicaStatusDescription", m_replicaStatusDescription);
  }

  if (m_replicaStatusPercentProgressHasBeenSet) {
    payload.WithString("ReplicaStatusPercentProgress", m_replicaStatusPercentProgress);
  }

  if (m_kMSMasterKeyIdHasBeenSet) {
    payload.WithString("KMSMasterKeyId", m_kMSMasterKeyId);
  }

  if (m_provisionedThroughputOverrideHasBeenSet) {
    payload.WithObject("ProvisionedThroughputOverride", m_provisionedThroughputOverride.Jsonize());
  }

  if (m_onDemandThroughputOverrideHasBeenSet) {
    payload.WithObject("OnDemandThroughputOverride", m_onDemandThroughputOverride.Jsonize());
  }

  if (m_warmThroughputHasBeenSet) {
    payload.WithObject("WarmThroughput", m_warmThroughput.Jsonize());
  }

  if (m_globalSecondaryIndexesHasBeenSet) {
    Aws::Utils::Array<JsonValue> globalSecondaryIndexesJsonList(m_globalSecondaryIndexes.size());
    for (unsigned globalSecondaryIndexesIndex = 0; globalSecondaryIndexesIndex < globalSecondaryIndexesJsonList.GetLength();
         ++globalSecondaryIndexesIndex) {
      globalSecondaryIndexesJsonList[globalSecondaryIndexesIndex].AsObject(m_globalSecondaryIndexes[globalSecondaryIndexesIndex].Jsonize());
    }
    payload.WithArray("GlobalSecondaryIndexes", std::move(globalSecondaryIndexesJsonList));
  }

  if (m_replicaInaccessibleDateTimeHasBeenSet) {
    payload.WithDouble("ReplicaInaccessibleDateTime", m_replicaInaccessibleDateTime.SecondsWithMSPrecision());
  }

  if (m_replicaTableClassSummaryHasBeenSet) {
    payload.WithObject("ReplicaTableClassSummary", m_replicaTableClassSummary.Jsonize());
  }

  if (m_globalTableSettingsReplicationModeHasBeenSet) {
    payload.WithString(
        "GlobalTableSettingsReplicationMode",
        GlobalTableSettingsReplicationModeMapper::GetNameForGlobalTableSettingsReplicationMode(m_globalTableSettingsReplicationMode));
  }

  return payload;
}

}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
