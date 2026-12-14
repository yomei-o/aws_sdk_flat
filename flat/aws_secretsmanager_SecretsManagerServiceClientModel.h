/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include "aws_core_client_AWSError.h"
#include "aws_core_client_AsyncCallerContext.h"
#include "aws_core_client_GenericClientConfiguration.h"
#include "aws_core_http_HttpTypes.h"
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_secretsmanager_SecretsManagerEndpointProvider.h"
#include "aws_secretsmanager_SecretsManagerErrors.h"

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in SecretsManagerClient header */
#include "aws_core_NoResult.h"
#include "aws_secretsmanager_model_AssociateCrossAccountReplicaResult.h"
#include "aws_secretsmanager_model_BatchGetSecretValueRequest.h"
#include "aws_secretsmanager_model_BatchGetSecretValueResult.h"
#include "aws_secretsmanager_model_CancelRotateSecretResult.h"
#include "aws_secretsmanager_model_CreateSecretResult.h"
#include "aws_secretsmanager_model_DeleteResourcePolicyResult.h"
#include "aws_secretsmanager_model_DeleteSecretResult.h"
#include "aws_secretsmanager_model_DescribeSecretResult.h"
#include "aws_secretsmanager_model_DisassociateCrossAccountReplicaResult.h"
#include "aws_secretsmanager_model_GetRandomPasswordRequest.h"
#include "aws_secretsmanager_model_GetRandomPasswordResult.h"
#include "aws_secretsmanager_model_GetResourcePolicyResult.h"
#include "aws_secretsmanager_model_GetSecretValueResult.h"
#include "aws_secretsmanager_model_ListResourcePoliciesResult.h"
#include "aws_secretsmanager_model_ListSecretVersionIdsResult.h"
#include "aws_secretsmanager_model_ListSecretsRequest.h"
#include "aws_secretsmanager_model_ListSecretsResult.h"
#include "aws_secretsmanager_model_PutResourcePolicyResult.h"
#include "aws_secretsmanager_model_PutSecretValueResult.h"
#include "aws_secretsmanager_model_RemoveRegionsFromReplicationResult.h"
#include "aws_secretsmanager_model_ReplicateSecretToRegionsResult.h"
#include "aws_secretsmanager_model_RestoreSecretResult.h"
#include "aws_secretsmanager_model_RotateSecretResult.h"
#include "aws_secretsmanager_model_StopReplicationToReplicaResult.h"
#include "aws_secretsmanager_model_UpdateSecretResult.h"
#include "aws_secretsmanager_model_UpdateSecretVersionStageResult.h"
#include "aws_secretsmanager_model_ValidateResourcePolicyResult.h"
/* End of service model headers required in SecretsManagerClient header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace SecretsManager {
using SecretsManagerClientConfiguration = Aws::Client::GenericClientConfiguration;
using SecretsManagerEndpointProviderBase = Aws::SecretsManager::Endpoint::SecretsManagerEndpointProviderBase;
using SecretsManagerEndpointProvider = Aws::SecretsManager::Endpoint::SecretsManagerEndpointProvider;

namespace Model {
/* Service model forward declarations required in SecretsManagerClient header */
class AssociateCrossAccountReplicaRequest;
class BatchGetSecretValueRequest;
class CancelRotateSecretRequest;
class CreateSecretRequest;
class DeleteResourcePolicyRequest;
class DeleteSecretRequest;
class DescribeSecretRequest;
class DisassociateCrossAccountReplicaRequest;
class GetRandomPasswordRequest;
class GetResourcePolicyRequest;
class GetSecretValueRequest;
class ListResourcePoliciesRequest;
class ListSecretVersionIdsRequest;
class ListSecretsRequest;
class PutResourcePolicyRequest;
class PutSecretValueRequest;
class RemoveRegionsFromReplicationRequest;
class ReplicateSecretToRegionsRequest;
class RestoreSecretRequest;
class RotateSecretRequest;
class StopReplicationToReplicaRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateSecretRequest;
class UpdateSecretVersionStageRequest;
class ValidateResourcePolicyRequest;
/* End of service model forward declarations required in SecretsManagerClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AssociateCrossAccountReplicaResult, SecretsManagerError> AssociateCrossAccountReplicaOutcome;
typedef Aws::Utils::Outcome<BatchGetSecretValueResult, SecretsManagerError> BatchGetSecretValueOutcome;
typedef Aws::Utils::Outcome<CancelRotateSecretResult, SecretsManagerError> CancelRotateSecretOutcome;
typedef Aws::Utils::Outcome<CreateSecretResult, SecretsManagerError> CreateSecretOutcome;
typedef Aws::Utils::Outcome<DeleteResourcePolicyResult, SecretsManagerError> DeleteResourcePolicyOutcome;
typedef Aws::Utils::Outcome<DeleteSecretResult, SecretsManagerError> DeleteSecretOutcome;
typedef Aws::Utils::Outcome<DescribeSecretResult, SecretsManagerError> DescribeSecretOutcome;
typedef Aws::Utils::Outcome<DisassociateCrossAccountReplicaResult, SecretsManagerError> DisassociateCrossAccountReplicaOutcome;
typedef Aws::Utils::Outcome<GetRandomPasswordResult, SecretsManagerError> GetRandomPasswordOutcome;
typedef Aws::Utils::Outcome<GetResourcePolicyResult, SecretsManagerError> GetResourcePolicyOutcome;
typedef Aws::Utils::Outcome<GetSecretValueResult, SecretsManagerError> GetSecretValueOutcome;
typedef Aws::Utils::Outcome<ListResourcePoliciesResult, SecretsManagerError> ListResourcePoliciesOutcome;
typedef Aws::Utils::Outcome<ListSecretVersionIdsResult, SecretsManagerError> ListSecretVersionIdsOutcome;
typedef Aws::Utils::Outcome<ListSecretsResult, SecretsManagerError> ListSecretsOutcome;
typedef Aws::Utils::Outcome<PutResourcePolicyResult, SecretsManagerError> PutResourcePolicyOutcome;
typedef Aws::Utils::Outcome<PutSecretValueResult, SecretsManagerError> PutSecretValueOutcome;
typedef Aws::Utils::Outcome<RemoveRegionsFromReplicationResult, SecretsManagerError> RemoveRegionsFromReplicationOutcome;
typedef Aws::Utils::Outcome<ReplicateSecretToRegionsResult, SecretsManagerError> ReplicateSecretToRegionsOutcome;
typedef Aws::Utils::Outcome<RestoreSecretResult, SecretsManagerError> RestoreSecretOutcome;
typedef Aws::Utils::Outcome<RotateSecretResult, SecretsManagerError> RotateSecretOutcome;
typedef Aws::Utils::Outcome<StopReplicationToReplicaResult, SecretsManagerError> StopReplicationToReplicaOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SecretsManagerError> TagResourceOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SecretsManagerError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateSecretResult, SecretsManagerError> UpdateSecretOutcome;
typedef Aws::Utils::Outcome<UpdateSecretVersionStageResult, SecretsManagerError> UpdateSecretVersionStageOutcome;
typedef Aws::Utils::Outcome<ValidateResourcePolicyResult, SecretsManagerError> ValidateResourcePolicyOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AssociateCrossAccountReplicaOutcome> AssociateCrossAccountReplicaOutcomeCallable;
typedef std::future<BatchGetSecretValueOutcome> BatchGetSecretValueOutcomeCallable;
typedef std::future<CancelRotateSecretOutcome> CancelRotateSecretOutcomeCallable;
typedef std::future<CreateSecretOutcome> CreateSecretOutcomeCallable;
typedef std::future<DeleteResourcePolicyOutcome> DeleteResourcePolicyOutcomeCallable;
typedef std::future<DeleteSecretOutcome> DeleteSecretOutcomeCallable;
typedef std::future<DescribeSecretOutcome> DescribeSecretOutcomeCallable;
typedef std::future<DisassociateCrossAccountReplicaOutcome> DisassociateCrossAccountReplicaOutcomeCallable;
typedef std::future<GetRandomPasswordOutcome> GetRandomPasswordOutcomeCallable;
typedef std::future<GetResourcePolicyOutcome> GetResourcePolicyOutcomeCallable;
typedef std::future<GetSecretValueOutcome> GetSecretValueOutcomeCallable;
typedef std::future<ListResourcePoliciesOutcome> ListResourcePoliciesOutcomeCallable;
typedef std::future<ListSecretVersionIdsOutcome> ListSecretVersionIdsOutcomeCallable;
typedef std::future<ListSecretsOutcome> ListSecretsOutcomeCallable;
typedef std::future<PutResourcePolicyOutcome> PutResourcePolicyOutcomeCallable;
typedef std::future<PutSecretValueOutcome> PutSecretValueOutcomeCallable;
typedef std::future<RemoveRegionsFromReplicationOutcome> RemoveRegionsFromReplicationOutcomeCallable;
typedef std::future<ReplicateSecretToRegionsOutcome> ReplicateSecretToRegionsOutcomeCallable;
typedef std::future<RestoreSecretOutcome> RestoreSecretOutcomeCallable;
typedef std::future<RotateSecretOutcome> RotateSecretOutcomeCallable;
typedef std::future<StopReplicationToReplicaOutcome> StopReplicationToReplicaOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateSecretOutcome> UpdateSecretOutcomeCallable;
typedef std::future<UpdateSecretVersionStageOutcome> UpdateSecretVersionStageOutcomeCallable;
typedef std::future<ValidateResourcePolicyOutcome> ValidateResourcePolicyOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class SecretsManagerClient;

/* Service model async handlers definitions */
typedef std::function<void(const SecretsManagerClient*, const Model::AssociateCrossAccountReplicaRequest&,
                           const Model::AssociateCrossAccountReplicaOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AssociateCrossAccountReplicaResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::BatchGetSecretValueRequest&, const Model::BatchGetSecretValueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    BatchGetSecretValueResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::CancelRotateSecretRequest&, const Model::CancelRotateSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelRotateSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::CreateSecretRequest&, const Model::CreateSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::DeleteResourcePolicyRequest&,
                           const Model::DeleteResourcePolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteResourcePolicyResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::DeleteSecretRequest&, const Model::DeleteSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::DescribeSecretRequest&, const Model::DescribeSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DescribeSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::DisassociateCrossAccountReplicaRequest&,
                           const Model::DisassociateCrossAccountReplicaOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DisassociateCrossAccountReplicaResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::GetRandomPasswordRequest&, const Model::GetRandomPasswordOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRandomPasswordResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::GetResourcePolicyRequest&, const Model::GetResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourcePolicyResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::GetSecretValueRequest&, const Model::GetSecretValueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetSecretValueResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::ListResourcePoliciesRequest&,
                           const Model::ListResourcePoliciesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListResourcePoliciesResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::ListSecretVersionIdsRequest&,
                           const Model::ListSecretVersionIdsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSecretVersionIdsResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::ListSecretsRequest&, const Model::ListSecretsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListSecretsResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::PutResourcePolicyRequest&, const Model::PutResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutResourcePolicyResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::PutSecretValueRequest&, const Model::PutSecretValueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutSecretValueResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::RemoveRegionsFromReplicationRequest&,
                           const Model::RemoveRegionsFromReplicationOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RemoveRegionsFromReplicationResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::ReplicateSecretToRegionsRequest&,
                           const Model::ReplicateSecretToRegionsOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReplicateSecretToRegionsResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::RestoreSecretRequest&, const Model::RestoreSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RestoreSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::RotateSecretRequest&, const Model::RotateSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RotateSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::StopReplicationToReplicaRequest&,
                           const Model::StopReplicationToReplicaOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopReplicationToReplicaResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::UpdateSecretRequest&, const Model::UpdateSecretOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSecretResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::UpdateSecretVersionStageRequest&,
                           const Model::UpdateSecretVersionStageOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateSecretVersionStageResponseReceivedHandler;
typedef std::function<void(const SecretsManagerClient*, const Model::ValidateResourcePolicyRequest&,
                           const Model::ValidateResourcePolicyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ValidateResourcePolicyResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace SecretsManager
}  // namespace Aws
