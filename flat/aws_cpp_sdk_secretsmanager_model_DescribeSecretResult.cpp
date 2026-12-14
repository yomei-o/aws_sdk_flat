/* aws_sdk_flat: generated/src/aws-cpp-sdk-secretsmanager/source/model/DescribeSecretResult.cpp */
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
#line 1 "aws_cpp_sdk_secretsmanager_model_DescribeSecretResult.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_AmazonWebServiceResult.h"
#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_UnreferencedParam.h"
#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_secretsmanager_model_DescribeSecretResult.h"

#include <utility>

using namespace Aws::SecretsManager::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;
using namespace Aws;

DescribeSecretResult::DescribeSecretResult(const Aws::AmazonWebServiceResult<JsonValue>& result) { *this = result; }

DescribeSecretResult& DescribeSecretResult::operator=(const Aws::AmazonWebServiceResult<JsonValue>& result) {
  m_HttpResponseCode = result.GetResponseCode();
  JsonView jsonValue = result.GetPayload().View();
  if (jsonValue.ValueExists("ARN")) {
    m_aRN = jsonValue.GetString("ARN");
    m_aRNHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = jsonValue.GetString("Type");
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Description")) {
    m_description = jsonValue.GetString("Description");
    m_descriptionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("KmsKeyId")) {
    m_kmsKeyId = jsonValue.GetString("KmsKeyId");
    m_kmsKeyIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RotationEnabled")) {
    m_rotationEnabled = jsonValue.GetBool("RotationEnabled");
    m_rotationEnabledHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RotationLambdaARN")) {
    m_rotationLambdaARN = jsonValue.GetString("RotationLambdaARN");
    m_rotationLambdaARNHasBeenSet = true;
  }
  if (jsonValue.ValueExists("RotationRules")) {
    m_rotationRules = jsonValue.GetObject("RotationRules");
    m_rotationRulesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExternalSecretRotationMetadata")) {
    Aws::Utils::Array<JsonView> externalSecretRotationMetadataJsonList = jsonValue.GetArray("ExternalSecretRotationMetadata");
    for (unsigned externalSecretRotationMetadataIndex = 0;
         externalSecretRotationMetadataIndex < externalSecretRotationMetadataJsonList.GetLength(); ++externalSecretRotationMetadataIndex) {
      m_externalSecretRotationMetadata.push_back(externalSecretRotationMetadataJsonList[externalSecretRotationMetadataIndex].AsObject());
    }
    m_externalSecretRotationMetadataHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ExternalSecretRotationRoleArn")) {
    m_externalSecretRotationRoleArn = jsonValue.GetString("ExternalSecretRotationRoleArn");
    m_externalSecretRotationRoleArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastRotatedDate")) {
    m_lastRotatedDate = jsonValue.GetDouble("LastRotatedDate");
    m_lastRotatedDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastChangedDate")) {
    m_lastChangedDate = jsonValue.GetDouble("LastChangedDate");
    m_lastChangedDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastAccessedDate")) {
    m_lastAccessedDate = jsonValue.GetDouble("LastAccessedDate");
    m_lastAccessedDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DeletedDate")) {
    m_deletedDate = jsonValue.GetDouble("DeletedDate");
    m_deletedDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NextRotationDate")) {
    m_nextRotationDate = jsonValue.GetDouble("NextRotationDate");
    m_nextRotationDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Tags")) {
    Aws::Utils::Array<JsonView> tagsJsonList = jsonValue.GetArray("Tags");
    for (unsigned tagsIndex = 0; tagsIndex < tagsJsonList.GetLength(); ++tagsIndex) {
      m_tags.push_back(tagsJsonList[tagsIndex].AsObject());
    }
    m_tagsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("VersionIdsToStages")) {
    Aws::Map<Aws::String, JsonView> versionIdsToStagesJsonMap = jsonValue.GetObject("VersionIdsToStages").GetAllObjects();
    for (auto& versionIdsToStagesItem : versionIdsToStagesJsonMap) {
      Aws::Utils::Array<JsonView> secretVersionStagesType2JsonList = versionIdsToStagesItem.second.AsArray();
      Aws::Vector<Aws::String> secretVersionStagesType2List;
      secretVersionStagesType2List.reserve((size_t)secretVersionStagesType2JsonList.GetLength());
      for (unsigned secretVersionStagesType2Index = 0; secretVersionStagesType2Index < secretVersionStagesType2JsonList.GetLength();
           ++secretVersionStagesType2Index) {
        secretVersionStagesType2List.push_back(secretVersionStagesType2JsonList[secretVersionStagesType2Index].AsString());
      }
      m_versionIdsToStages[versionIdsToStagesItem.first] = std::move(secretVersionStagesType2List);
    }
    m_versionIdsToStagesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("OwningService")) {
    m_owningService = jsonValue.GetString("OwningService");
    m_owningServiceHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CreatedDate")) {
    m_createdDate = jsonValue.GetDouble("CreatedDate");
    m_createdDateHasBeenSet = true;
  }
  if (jsonValue.ValueExists("PrimaryRegion")) {
    m_primaryRegion = jsonValue.GetString("PrimaryRegion");
    m_primaryRegionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReplicationStatus")) {
    Aws::Utils::Array<JsonView> replicationStatusJsonList = jsonValue.GetArray("ReplicationStatus");
    for (unsigned replicationStatusIndex = 0; replicationStatusIndex < replicationStatusJsonList.GetLength(); ++replicationStatusIndex) {
      m_replicationStatus.push_back(replicationStatusJsonList[replicationStatusIndex].AsObject());
    }
    m_replicationStatusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CrossAccountPrimary")) {
    m_crossAccountPrimary = jsonValue.GetObject("CrossAccountPrimary");
    m_crossAccountPrimaryHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CrossAccountReplicas")) {
    Aws::Utils::Array<JsonView> crossAccountReplicasJsonList = jsonValue.GetArray("CrossAccountReplicas");
    for (unsigned crossAccountReplicasIndex = 0; crossAccountReplicasIndex < crossAccountReplicasJsonList.GetLength();
         ++crossAccountReplicasIndex) {
      m_crossAccountReplicas.push_back(crossAccountReplicasJsonList[crossAccountReplicasIndex].AsObject());
    }
    m_crossAccountReplicasHasBeenSet = true;
  }

  const auto& headers = result.GetHeaderValueCollection();
  const auto& requestIdIter = headers.find("x-amzn-requestid");
  if (requestIdIter != headers.end()) {
    m_requestId = requestIdIter->second;
    m_requestIdHasBeenSet = true;
  }

  return *this;
}
