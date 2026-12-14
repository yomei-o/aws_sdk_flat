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
#include "aws_lambda_LambdaEndpointProvider.h"
#include "aws_lambda_LambdaErrors.h"

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in LambdaClient header */
#include "aws_core_NoResult.h"
#include "aws_lambda_model_AddLayerVersionPermissionResult.h"
#include "aws_lambda_model_AddPermissionResult.h"
#include "aws_lambda_model_CheckpointDurableExecutionResult.h"
#include "aws_lambda_model_CreateAliasResult.h"
#include "aws_lambda_model_CreateCapacityProviderResult.h"
#include "aws_lambda_model_CreateCodeSigningConfigResult.h"
#include "aws_lambda_model_CreateEventSourceMappingResult.h"
#include "aws_lambda_model_CreateFunctionResult.h"
#include "aws_lambda_model_CreateFunctionUrlConfigResult.h"
#include "aws_lambda_model_CreateLayerResult.h"
#include "aws_lambda_model_DeleteCapacityProviderResult.h"
#include "aws_lambda_model_DeleteCodeSigningConfigResult.h"
#include "aws_lambda_model_DeleteDurableExecutionResult.h"
#include "aws_lambda_model_DeleteEventSourceMappingResult.h"
#include "aws_lambda_model_DeleteFunctionResult.h"
#include "aws_lambda_model_DeleteLayerResult.h"
#include "aws_lambda_model_GetAccountSettingsRequest.h"
#include "aws_lambda_model_GetAccountSettingsResult.h"
#include "aws_lambda_model_GetAliasResult.h"
#include "aws_lambda_model_GetCapacityProviderResult.h"
#include "aws_lambda_model_GetCodeSigningConfigResult.h"
#include "aws_lambda_model_GetDurableExecutionHistoryResult.h"
#include "aws_lambda_model_GetDurableExecutionResult.h"
#include "aws_lambda_model_GetDurableExecutionStateResult.h"
#include "aws_lambda_model_GetEventSourceMappingResult.h"
#include "aws_lambda_model_GetFunctionCodeSigningConfigResult.h"
#include "aws_lambda_model_GetFunctionConcurrencyResult.h"
#include "aws_lambda_model_GetFunctionConfigurationResult.h"
#include "aws_lambda_model_GetFunctionEventInvokeConfigResult.h"
#include "aws_lambda_model_GetFunctionRecursionConfigResult.h"
#include "aws_lambda_model_GetFunctionResult.h"
#include "aws_lambda_model_GetFunctionScalingConfigResult.h"
#include "aws_lambda_model_GetFunctionUrlConfigResult.h"
#include "aws_lambda_model_GetLayerResult.h"
#include "aws_lambda_model_GetLayerVersionByArnResult.h"
#include "aws_lambda_model_GetLayerVersionPolicyResult.h"
#include "aws_lambda_model_GetLayerVersionResult.h"
#include "aws_lambda_model_GetPolicyResult.h"
#include "aws_lambda_model_GetProvisionedConcurrencyConfigResult.h"
#include "aws_lambda_model_GetResourcePolicyResult.h"
#include "aws_lambda_model_GetRuntimeManagementConfigResult.h"
#include "aws_lambda_model_InvokeResult.h"
#include "aws_lambda_model_ListAliasesResult.h"
#include "aws_lambda_model_ListCapacityProvidersRequest.h"
#include "aws_lambda_model_ListCapacityProvidersResult.h"
#include "aws_lambda_model_ListCodeSigningConfigsRequest.h"
#include "aws_lambda_model_ListCodeSigningConfigsResult.h"
#include "aws_lambda_model_ListDurableExecutionsByFunctionResult.h"
#include "aws_lambda_model_ListEventSourceMappingsRequest.h"
#include "aws_lambda_model_ListEventSourceMappingsResult.h"
#include "aws_lambda_model_ListFunctionEventInvokeConfigsResult.h"
#include "aws_lambda_model_ListFunctionUrlConfigsResult.h"
#include "aws_lambda_model_ListFunctionVersionsByCapacityProviderResult.h"
#include "aws_lambda_model_ListFunctionsByCodeSigningConfigResult.h"
#include "aws_lambda_model_ListFunctionsRequest.h"
#include "aws_lambda_model_ListFunctionsResult.h"
#include "aws_lambda_model_ListLayerVersionsResult.h"
#include "aws_lambda_model_ListLayersRequest.h"
#include "aws_lambda_model_ListLayersResult.h"
#include "aws_lambda_model_ListProvisionedConcurrencyConfigsResult.h"
#include "aws_lambda_model_ListTagsResult.h"
#include "aws_lambda_model_ListVersionsByFunctionResult.h"
#include "aws_lambda_model_PauseDurableExecutionResult.h"
#include "aws_lambda_model_PublishLayerVersionResult.h"
#include "aws_lambda_model_PublishVersionResult.h"
#include "aws_lambda_model_PutFunctionCodeSigningConfigResult.h"
#include "aws_lambda_model_PutFunctionConcurrencyResult.h"
#include "aws_lambda_model_PutFunctionEventInvokeConfigResult.h"
#include "aws_lambda_model_PutFunctionRecursionConfigResult.h"
#include "aws_lambda_model_PutFunctionScalingConfigResult.h"
#include "aws_lambda_model_PutProvisionedConcurrencyConfigResult.h"
#include "aws_lambda_model_PutResourcePolicyResult.h"
#include "aws_lambda_model_PutRuntimeManagementConfigResult.h"
#include "aws_lambda_model_ResumeDurableExecutionResult.h"
#include "aws_lambda_model_SendDurableExecutionCallbackFailureResult.h"
#include "aws_lambda_model_SendDurableExecutionCallbackHeartbeatResult.h"
#include "aws_lambda_model_SendDurableExecutionCallbackSuccessResult.h"
#include "aws_lambda_model_StopDurableExecutionResult.h"
#include "aws_lambda_model_UpdateAliasResult.h"
#include "aws_lambda_model_UpdateCapacityProviderResult.h"
#include "aws_lambda_model_UpdateCodeSigningConfigResult.h"
#include "aws_lambda_model_UpdateEventSourceMappingResult.h"
#include "aws_lambda_model_UpdateFunctionCodeResult.h"
#include "aws_lambda_model_UpdateFunctionConfigurationResult.h"
#include "aws_lambda_model_UpdateFunctionEventInvokeConfigResult.h"
#include "aws_lambda_model_UpdateFunctionUrlConfigResult.h"
#include "aws_lambda_model_UpdateLayerResult.h"
/* End of service model headers required in LambdaClient header */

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

namespace Lambda {
using LambdaClientConfiguration = Aws::Client::GenericClientConfiguration;
using LambdaEndpointProviderBase = Aws::Lambda::Endpoint::LambdaEndpointProviderBase;
using LambdaEndpointProvider = Aws::Lambda::Endpoint::LambdaEndpointProvider;

namespace Model {
/* Service model forward declarations required in LambdaClient header */
class AddLayerVersionPermissionRequest;
class AddPermissionRequest;
class CheckpointDurableExecutionRequest;
class CreateAliasRequest;
class CreateCapacityProviderRequest;
class CreateCodeSigningConfigRequest;
class CreateEventSourceMappingRequest;
class CreateFunctionRequest;
class CreateFunctionUrlConfigRequest;
class CreateLayerRequest;
class DeleteAliasRequest;
class DeleteCapacityProviderRequest;
class DeleteCodeSigningConfigRequest;
class DeleteDurableExecutionRequest;
class DeleteEventSourceMappingRequest;
class DeleteFunctionRequest;
class DeleteFunctionCodeSigningConfigRequest;
class DeleteFunctionConcurrencyRequest;
class DeleteFunctionEventInvokeConfigRequest;
class DeleteFunctionUrlConfigRequest;
class DeleteLayerRequest;
class DeleteLayerVersionRequest;
class DeleteProvisionedConcurrencyConfigRequest;
class DeleteResourcePolicyRequest;
class GetAccountSettingsRequest;
class GetAliasRequest;
class GetCapacityProviderRequest;
class GetCodeSigningConfigRequest;
class GetDurableExecutionRequest;
class GetDurableExecutionHistoryRequest;
class GetDurableExecutionStateRequest;
class GetEventSourceMappingRequest;
class GetFunctionRequest;
class GetFunctionCodeSigningConfigRequest;
class GetFunctionConcurrencyRequest;
class GetFunctionConfigurationRequest;
class GetFunctionEventInvokeConfigRequest;
class GetFunctionRecursionConfigRequest;
class GetFunctionScalingConfigRequest;
class GetFunctionUrlConfigRequest;
class GetLayerRequest;
class GetLayerVersionRequest;
class GetLayerVersionByArnRequest;
class GetLayerVersionPolicyRequest;
class GetPolicyRequest;
class GetProvisionedConcurrencyConfigRequest;
class GetResourcePolicyRequest;
class GetRuntimeManagementConfigRequest;
class InvokeRequest;
class InvokeWithResponseStreamRequest;
class ListAliasesRequest;
class ListCapacityProvidersRequest;
class ListCodeSigningConfigsRequest;
class ListDurableExecutionsByFunctionRequest;
class ListEventSourceMappingsRequest;
class ListFunctionEventInvokeConfigsRequest;
class ListFunctionUrlConfigsRequest;
class ListFunctionVersionsByCapacityProviderRequest;
class ListFunctionsRequest;
class ListFunctionsByCodeSigningConfigRequest;
class ListLayerVersionsRequest;
class ListLayersRequest;
class ListProvisionedConcurrencyConfigsRequest;
class ListTagsRequest;
class ListVersionsByFunctionRequest;
class PauseDurableExecutionRequest;
class PublishLayerVersionRequest;
class PublishVersionRequest;
class PutFunctionCodeSigningConfigRequest;
class PutFunctionConcurrencyRequest;
class PutFunctionEventInvokeConfigRequest;
class PutFunctionRecursionConfigRequest;
class PutFunctionScalingConfigRequest;
class PutProvisionedConcurrencyConfigRequest;
class PutResourcePolicyRequest;
class PutRuntimeManagementConfigRequest;
class RemoveLayerVersionPermissionRequest;
class RemovePermissionRequest;
class ResumeDurableExecutionRequest;
class SendDurableExecutionCallbackFailureRequest;
class SendDurableExecutionCallbackHeartbeatRequest;
class SendDurableExecutionCallbackSuccessRequest;
class StopDurableExecutionRequest;
class TagResourceRequest;
class UntagResourceRequest;
class UpdateAliasRequest;
class UpdateCapacityProviderRequest;
class UpdateCodeSigningConfigRequest;
class UpdateEventSourceMappingRequest;
class UpdateFunctionCodeRequest;
class UpdateFunctionConfigurationRequest;
class UpdateFunctionEventInvokeConfigRequest;
class UpdateFunctionUrlConfigRequest;
class UpdateLayerRequest;
/* End of service model forward declarations required in LambdaClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<AddLayerVersionPermissionResult, LambdaError> AddLayerVersionPermissionOutcome;
typedef Aws::Utils::Outcome<AddPermissionResult, LambdaError> AddPermissionOutcome;
typedef Aws::Utils::Outcome<CheckpointDurableExecutionResult, LambdaError> CheckpointDurableExecutionOutcome;
typedef Aws::Utils::Outcome<CreateAliasResult, LambdaError> CreateAliasOutcome;
typedef Aws::Utils::Outcome<CreateCapacityProviderResult, LambdaError> CreateCapacityProviderOutcome;
typedef Aws::Utils::Outcome<CreateCodeSigningConfigResult, LambdaError> CreateCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<CreateEventSourceMappingResult, LambdaError> CreateEventSourceMappingOutcome;
typedef Aws::Utils::Outcome<CreateFunctionResult, LambdaError> CreateFunctionOutcome;
typedef Aws::Utils::Outcome<CreateFunctionUrlConfigResult, LambdaError> CreateFunctionUrlConfigOutcome;
typedef Aws::Utils::Outcome<CreateLayerResult, LambdaError> CreateLayerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteAliasOutcome;
typedef Aws::Utils::Outcome<DeleteCapacityProviderResult, LambdaError> DeleteCapacityProviderOutcome;
typedef Aws::Utils::Outcome<DeleteCodeSigningConfigResult, LambdaError> DeleteCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<DeleteDurableExecutionResult, LambdaError> DeleteDurableExecutionOutcome;
typedef Aws::Utils::Outcome<DeleteEventSourceMappingResult, LambdaError> DeleteEventSourceMappingOutcome;
typedef Aws::Utils::Outcome<DeleteFunctionResult, LambdaError> DeleteFunctionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteFunctionCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteFunctionConcurrencyOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteFunctionEventInvokeConfigOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteFunctionUrlConfigOutcome;
typedef Aws::Utils::Outcome<DeleteLayerResult, LambdaError> DeleteLayerOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteLayerVersionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteProvisionedConcurrencyConfigOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> DeleteResourcePolicyOutcome;
typedef Aws::Utils::Outcome<GetAccountSettingsResult, LambdaError> GetAccountSettingsOutcome;
typedef Aws::Utils::Outcome<GetAliasResult, LambdaError> GetAliasOutcome;
typedef Aws::Utils::Outcome<GetCapacityProviderResult, LambdaError> GetCapacityProviderOutcome;
typedef Aws::Utils::Outcome<GetCodeSigningConfigResult, LambdaError> GetCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<GetDurableExecutionResult, LambdaError> GetDurableExecutionOutcome;
typedef Aws::Utils::Outcome<GetDurableExecutionHistoryResult, LambdaError> GetDurableExecutionHistoryOutcome;
typedef Aws::Utils::Outcome<GetDurableExecutionStateResult, LambdaError> GetDurableExecutionStateOutcome;
typedef Aws::Utils::Outcome<GetEventSourceMappingResult, LambdaError> GetEventSourceMappingOutcome;
typedef Aws::Utils::Outcome<GetFunctionResult, LambdaError> GetFunctionOutcome;
typedef Aws::Utils::Outcome<GetFunctionCodeSigningConfigResult, LambdaError> GetFunctionCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<GetFunctionConcurrencyResult, LambdaError> GetFunctionConcurrencyOutcome;
typedef Aws::Utils::Outcome<GetFunctionConfigurationResult, LambdaError> GetFunctionConfigurationOutcome;
typedef Aws::Utils::Outcome<GetFunctionEventInvokeConfigResult, LambdaError> GetFunctionEventInvokeConfigOutcome;
typedef Aws::Utils::Outcome<GetFunctionRecursionConfigResult, LambdaError> GetFunctionRecursionConfigOutcome;
typedef Aws::Utils::Outcome<GetFunctionScalingConfigResult, LambdaError> GetFunctionScalingConfigOutcome;
typedef Aws::Utils::Outcome<GetFunctionUrlConfigResult, LambdaError> GetFunctionUrlConfigOutcome;
typedef Aws::Utils::Outcome<GetLayerResult, LambdaError> GetLayerOutcome;
typedef Aws::Utils::Outcome<GetLayerVersionResult, LambdaError> GetLayerVersionOutcome;
typedef Aws::Utils::Outcome<GetLayerVersionByArnResult, LambdaError> GetLayerVersionByArnOutcome;
typedef Aws::Utils::Outcome<GetLayerVersionPolicyResult, LambdaError> GetLayerVersionPolicyOutcome;
typedef Aws::Utils::Outcome<GetPolicyResult, LambdaError> GetPolicyOutcome;
typedef Aws::Utils::Outcome<GetProvisionedConcurrencyConfigResult, LambdaError> GetProvisionedConcurrencyConfigOutcome;
typedef Aws::Utils::Outcome<GetResourcePolicyResult, LambdaError> GetResourcePolicyOutcome;
typedef Aws::Utils::Outcome<GetRuntimeManagementConfigResult, LambdaError> GetRuntimeManagementConfigOutcome;
typedef Aws::Utils::Outcome<InvokeResult, LambdaError> InvokeOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> InvokeWithResponseStreamOutcome;
typedef Aws::Utils::Outcome<ListAliasesResult, LambdaError> ListAliasesOutcome;
typedef Aws::Utils::Outcome<ListCapacityProvidersResult, LambdaError> ListCapacityProvidersOutcome;
typedef Aws::Utils::Outcome<ListCodeSigningConfigsResult, LambdaError> ListCodeSigningConfigsOutcome;
typedef Aws::Utils::Outcome<ListDurableExecutionsByFunctionResult, LambdaError> ListDurableExecutionsByFunctionOutcome;
typedef Aws::Utils::Outcome<ListEventSourceMappingsResult, LambdaError> ListEventSourceMappingsOutcome;
typedef Aws::Utils::Outcome<ListFunctionEventInvokeConfigsResult, LambdaError> ListFunctionEventInvokeConfigsOutcome;
typedef Aws::Utils::Outcome<ListFunctionUrlConfigsResult, LambdaError> ListFunctionUrlConfigsOutcome;
typedef Aws::Utils::Outcome<ListFunctionVersionsByCapacityProviderResult, LambdaError> ListFunctionVersionsByCapacityProviderOutcome;
typedef Aws::Utils::Outcome<ListFunctionsResult, LambdaError> ListFunctionsOutcome;
typedef Aws::Utils::Outcome<ListFunctionsByCodeSigningConfigResult, LambdaError> ListFunctionsByCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<ListLayerVersionsResult, LambdaError> ListLayerVersionsOutcome;
typedef Aws::Utils::Outcome<ListLayersResult, LambdaError> ListLayersOutcome;
typedef Aws::Utils::Outcome<ListProvisionedConcurrencyConfigsResult, LambdaError> ListProvisionedConcurrencyConfigsOutcome;
typedef Aws::Utils::Outcome<ListTagsResult, LambdaError> ListTagsOutcome;
typedef Aws::Utils::Outcome<ListVersionsByFunctionResult, LambdaError> ListVersionsByFunctionOutcome;
typedef Aws::Utils::Outcome<PauseDurableExecutionResult, LambdaError> PauseDurableExecutionOutcome;
typedef Aws::Utils::Outcome<PublishLayerVersionResult, LambdaError> PublishLayerVersionOutcome;
typedef Aws::Utils::Outcome<PublishVersionResult, LambdaError> PublishVersionOutcome;
typedef Aws::Utils::Outcome<PutFunctionCodeSigningConfigResult, LambdaError> PutFunctionCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<PutFunctionConcurrencyResult, LambdaError> PutFunctionConcurrencyOutcome;
typedef Aws::Utils::Outcome<PutFunctionEventInvokeConfigResult, LambdaError> PutFunctionEventInvokeConfigOutcome;
typedef Aws::Utils::Outcome<PutFunctionRecursionConfigResult, LambdaError> PutFunctionRecursionConfigOutcome;
typedef Aws::Utils::Outcome<PutFunctionScalingConfigResult, LambdaError> PutFunctionScalingConfigOutcome;
typedef Aws::Utils::Outcome<PutProvisionedConcurrencyConfigResult, LambdaError> PutProvisionedConcurrencyConfigOutcome;
typedef Aws::Utils::Outcome<PutResourcePolicyResult, LambdaError> PutResourcePolicyOutcome;
typedef Aws::Utils::Outcome<PutRuntimeManagementConfigResult, LambdaError> PutRuntimeManagementConfigOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> RemoveLayerVersionPermissionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> RemovePermissionOutcome;
typedef Aws::Utils::Outcome<ResumeDurableExecutionResult, LambdaError> ResumeDurableExecutionOutcome;
typedef Aws::Utils::Outcome<SendDurableExecutionCallbackFailureResult, LambdaError> SendDurableExecutionCallbackFailureOutcome;
typedef Aws::Utils::Outcome<SendDurableExecutionCallbackHeartbeatResult, LambdaError> SendDurableExecutionCallbackHeartbeatOutcome;
typedef Aws::Utils::Outcome<SendDurableExecutionCallbackSuccessResult, LambdaError> SendDurableExecutionCallbackSuccessOutcome;
typedef Aws::Utils::Outcome<StopDurableExecutionResult, LambdaError> StopDurableExecutionOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> TagResourceOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, LambdaError> UntagResourceOutcome;
typedef Aws::Utils::Outcome<UpdateAliasResult, LambdaError> UpdateAliasOutcome;
typedef Aws::Utils::Outcome<UpdateCapacityProviderResult, LambdaError> UpdateCapacityProviderOutcome;
typedef Aws::Utils::Outcome<UpdateCodeSigningConfigResult, LambdaError> UpdateCodeSigningConfigOutcome;
typedef Aws::Utils::Outcome<UpdateEventSourceMappingResult, LambdaError> UpdateEventSourceMappingOutcome;
typedef Aws::Utils::Outcome<UpdateFunctionCodeResult, LambdaError> UpdateFunctionCodeOutcome;
typedef Aws::Utils::Outcome<UpdateFunctionConfigurationResult, LambdaError> UpdateFunctionConfigurationOutcome;
typedef Aws::Utils::Outcome<UpdateFunctionEventInvokeConfigResult, LambdaError> UpdateFunctionEventInvokeConfigOutcome;
typedef Aws::Utils::Outcome<UpdateFunctionUrlConfigResult, LambdaError> UpdateFunctionUrlConfigOutcome;
typedef Aws::Utils::Outcome<UpdateLayerResult, LambdaError> UpdateLayerOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AddLayerVersionPermissionOutcome> AddLayerVersionPermissionOutcomeCallable;
typedef std::future<AddPermissionOutcome> AddPermissionOutcomeCallable;
typedef std::future<CheckpointDurableExecutionOutcome> CheckpointDurableExecutionOutcomeCallable;
typedef std::future<CreateAliasOutcome> CreateAliasOutcomeCallable;
typedef std::future<CreateCapacityProviderOutcome> CreateCapacityProviderOutcomeCallable;
typedef std::future<CreateCodeSigningConfigOutcome> CreateCodeSigningConfigOutcomeCallable;
typedef std::future<CreateEventSourceMappingOutcome> CreateEventSourceMappingOutcomeCallable;
typedef std::future<CreateFunctionOutcome> CreateFunctionOutcomeCallable;
typedef std::future<CreateFunctionUrlConfigOutcome> CreateFunctionUrlConfigOutcomeCallable;
typedef std::future<CreateLayerOutcome> CreateLayerOutcomeCallable;
typedef std::future<DeleteAliasOutcome> DeleteAliasOutcomeCallable;
typedef std::future<DeleteCapacityProviderOutcome> DeleteCapacityProviderOutcomeCallable;
typedef std::future<DeleteCodeSigningConfigOutcome> DeleteCodeSigningConfigOutcomeCallable;
typedef std::future<DeleteDurableExecutionOutcome> DeleteDurableExecutionOutcomeCallable;
typedef std::future<DeleteEventSourceMappingOutcome> DeleteEventSourceMappingOutcomeCallable;
typedef std::future<DeleteFunctionOutcome> DeleteFunctionOutcomeCallable;
typedef std::future<DeleteFunctionCodeSigningConfigOutcome> DeleteFunctionCodeSigningConfigOutcomeCallable;
typedef std::future<DeleteFunctionConcurrencyOutcome> DeleteFunctionConcurrencyOutcomeCallable;
typedef std::future<DeleteFunctionEventInvokeConfigOutcome> DeleteFunctionEventInvokeConfigOutcomeCallable;
typedef std::future<DeleteFunctionUrlConfigOutcome> DeleteFunctionUrlConfigOutcomeCallable;
typedef std::future<DeleteLayerOutcome> DeleteLayerOutcomeCallable;
typedef std::future<DeleteLayerVersionOutcome> DeleteLayerVersionOutcomeCallable;
typedef std::future<DeleteProvisionedConcurrencyConfigOutcome> DeleteProvisionedConcurrencyConfigOutcomeCallable;
typedef std::future<DeleteResourcePolicyOutcome> DeleteResourcePolicyOutcomeCallable;
typedef std::future<GetAccountSettingsOutcome> GetAccountSettingsOutcomeCallable;
typedef std::future<GetAliasOutcome> GetAliasOutcomeCallable;
typedef std::future<GetCapacityProviderOutcome> GetCapacityProviderOutcomeCallable;
typedef std::future<GetCodeSigningConfigOutcome> GetCodeSigningConfigOutcomeCallable;
typedef std::future<GetDurableExecutionOutcome> GetDurableExecutionOutcomeCallable;
typedef std::future<GetDurableExecutionHistoryOutcome> GetDurableExecutionHistoryOutcomeCallable;
typedef std::future<GetDurableExecutionStateOutcome> GetDurableExecutionStateOutcomeCallable;
typedef std::future<GetEventSourceMappingOutcome> GetEventSourceMappingOutcomeCallable;
typedef std::future<GetFunctionOutcome> GetFunctionOutcomeCallable;
typedef std::future<GetFunctionCodeSigningConfigOutcome> GetFunctionCodeSigningConfigOutcomeCallable;
typedef std::future<GetFunctionConcurrencyOutcome> GetFunctionConcurrencyOutcomeCallable;
typedef std::future<GetFunctionConfigurationOutcome> GetFunctionConfigurationOutcomeCallable;
typedef std::future<GetFunctionEventInvokeConfigOutcome> GetFunctionEventInvokeConfigOutcomeCallable;
typedef std::future<GetFunctionRecursionConfigOutcome> GetFunctionRecursionConfigOutcomeCallable;
typedef std::future<GetFunctionScalingConfigOutcome> GetFunctionScalingConfigOutcomeCallable;
typedef std::future<GetFunctionUrlConfigOutcome> GetFunctionUrlConfigOutcomeCallable;
typedef std::future<GetLayerOutcome> GetLayerOutcomeCallable;
typedef std::future<GetLayerVersionOutcome> GetLayerVersionOutcomeCallable;
typedef std::future<GetLayerVersionByArnOutcome> GetLayerVersionByArnOutcomeCallable;
typedef std::future<GetLayerVersionPolicyOutcome> GetLayerVersionPolicyOutcomeCallable;
typedef std::future<GetPolicyOutcome> GetPolicyOutcomeCallable;
typedef std::future<GetProvisionedConcurrencyConfigOutcome> GetProvisionedConcurrencyConfigOutcomeCallable;
typedef std::future<GetResourcePolicyOutcome> GetResourcePolicyOutcomeCallable;
typedef std::future<GetRuntimeManagementConfigOutcome> GetRuntimeManagementConfigOutcomeCallable;
typedef std::future<InvokeOutcome> InvokeOutcomeCallable;
typedef std::future<InvokeWithResponseStreamOutcome> InvokeWithResponseStreamOutcomeCallable;
typedef std::future<ListAliasesOutcome> ListAliasesOutcomeCallable;
typedef std::future<ListCapacityProvidersOutcome> ListCapacityProvidersOutcomeCallable;
typedef std::future<ListCodeSigningConfigsOutcome> ListCodeSigningConfigsOutcomeCallable;
typedef std::future<ListDurableExecutionsByFunctionOutcome> ListDurableExecutionsByFunctionOutcomeCallable;
typedef std::future<ListEventSourceMappingsOutcome> ListEventSourceMappingsOutcomeCallable;
typedef std::future<ListFunctionEventInvokeConfigsOutcome> ListFunctionEventInvokeConfigsOutcomeCallable;
typedef std::future<ListFunctionUrlConfigsOutcome> ListFunctionUrlConfigsOutcomeCallable;
typedef std::future<ListFunctionVersionsByCapacityProviderOutcome> ListFunctionVersionsByCapacityProviderOutcomeCallable;
typedef std::future<ListFunctionsOutcome> ListFunctionsOutcomeCallable;
typedef std::future<ListFunctionsByCodeSigningConfigOutcome> ListFunctionsByCodeSigningConfigOutcomeCallable;
typedef std::future<ListLayerVersionsOutcome> ListLayerVersionsOutcomeCallable;
typedef std::future<ListLayersOutcome> ListLayersOutcomeCallable;
typedef std::future<ListProvisionedConcurrencyConfigsOutcome> ListProvisionedConcurrencyConfigsOutcomeCallable;
typedef std::future<ListTagsOutcome> ListTagsOutcomeCallable;
typedef std::future<ListVersionsByFunctionOutcome> ListVersionsByFunctionOutcomeCallable;
typedef std::future<PauseDurableExecutionOutcome> PauseDurableExecutionOutcomeCallable;
typedef std::future<PublishLayerVersionOutcome> PublishLayerVersionOutcomeCallable;
typedef std::future<PublishVersionOutcome> PublishVersionOutcomeCallable;
typedef std::future<PutFunctionCodeSigningConfigOutcome> PutFunctionCodeSigningConfigOutcomeCallable;
typedef std::future<PutFunctionConcurrencyOutcome> PutFunctionConcurrencyOutcomeCallable;
typedef std::future<PutFunctionEventInvokeConfigOutcome> PutFunctionEventInvokeConfigOutcomeCallable;
typedef std::future<PutFunctionRecursionConfigOutcome> PutFunctionRecursionConfigOutcomeCallable;
typedef std::future<PutFunctionScalingConfigOutcome> PutFunctionScalingConfigOutcomeCallable;
typedef std::future<PutProvisionedConcurrencyConfigOutcome> PutProvisionedConcurrencyConfigOutcomeCallable;
typedef std::future<PutResourcePolicyOutcome> PutResourcePolicyOutcomeCallable;
typedef std::future<PutRuntimeManagementConfigOutcome> PutRuntimeManagementConfigOutcomeCallable;
typedef std::future<RemoveLayerVersionPermissionOutcome> RemoveLayerVersionPermissionOutcomeCallable;
typedef std::future<RemovePermissionOutcome> RemovePermissionOutcomeCallable;
typedef std::future<ResumeDurableExecutionOutcome> ResumeDurableExecutionOutcomeCallable;
typedef std::future<SendDurableExecutionCallbackFailureOutcome> SendDurableExecutionCallbackFailureOutcomeCallable;
typedef std::future<SendDurableExecutionCallbackHeartbeatOutcome> SendDurableExecutionCallbackHeartbeatOutcomeCallable;
typedef std::future<SendDurableExecutionCallbackSuccessOutcome> SendDurableExecutionCallbackSuccessOutcomeCallable;
typedef std::future<StopDurableExecutionOutcome> StopDurableExecutionOutcomeCallable;
typedef std::future<TagResourceOutcome> TagResourceOutcomeCallable;
typedef std::future<UntagResourceOutcome> UntagResourceOutcomeCallable;
typedef std::future<UpdateAliasOutcome> UpdateAliasOutcomeCallable;
typedef std::future<UpdateCapacityProviderOutcome> UpdateCapacityProviderOutcomeCallable;
typedef std::future<UpdateCodeSigningConfigOutcome> UpdateCodeSigningConfigOutcomeCallable;
typedef std::future<UpdateEventSourceMappingOutcome> UpdateEventSourceMappingOutcomeCallable;
typedef std::future<UpdateFunctionCodeOutcome> UpdateFunctionCodeOutcomeCallable;
typedef std::future<UpdateFunctionConfigurationOutcome> UpdateFunctionConfigurationOutcomeCallable;
typedef std::future<UpdateFunctionEventInvokeConfigOutcome> UpdateFunctionEventInvokeConfigOutcomeCallable;
typedef std::future<UpdateFunctionUrlConfigOutcome> UpdateFunctionUrlConfigOutcomeCallable;
typedef std::future<UpdateLayerOutcome> UpdateLayerOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class LambdaClient;

/* Service model async handlers definitions */
typedef std::function<void(const LambdaClient*, const Model::AddLayerVersionPermissionRequest&,
                           const Model::AddLayerVersionPermissionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddLayerVersionPermissionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::AddPermissionRequest&, const Model::AddPermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddPermissionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CheckpointDurableExecutionRequest&,
                           const Model::CheckpointDurableExecutionOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CheckpointDurableExecutionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateAliasRequest&, const Model::CreateAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateAliasResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateCapacityProviderRequest&, const Model::CreateCapacityProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCapacityProviderResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateCodeSigningConfigRequest&, const Model::CreateCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateEventSourceMappingRequest&,
                           const Model::CreateEventSourceMappingOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateEventSourceMappingResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateFunctionRequest&, const Model::CreateFunctionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFunctionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateFunctionUrlConfigRequest&, const Model::CreateFunctionUrlConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateFunctionUrlConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::CreateLayerRequest&, const Model::CreateLayerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateLayerResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteAliasRequest&, const Model::DeleteAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteAliasResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteCapacityProviderRequest&, const Model::DeleteCapacityProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCapacityProviderResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteCodeSigningConfigRequest&, const Model::DeleteCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteDurableExecutionRequest&, const Model::DeleteDurableExecutionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteDurableExecutionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteEventSourceMappingRequest&,
                           const Model::DeleteEventSourceMappingOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteEventSourceMappingResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteFunctionRequest&, const Model::DeleteFunctionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFunctionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteFunctionCodeSigningConfigRequest&,
                           const Model::DeleteFunctionCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFunctionCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteFunctionConcurrencyRequest&,
                           const Model::DeleteFunctionConcurrencyOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFunctionConcurrencyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteFunctionEventInvokeConfigRequest&,
                           const Model::DeleteFunctionEventInvokeConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFunctionEventInvokeConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteFunctionUrlConfigRequest&, const Model::DeleteFunctionUrlConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteFunctionUrlConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteLayerRequest&, const Model::DeleteLayerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLayerResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteLayerVersionRequest&, const Model::DeleteLayerVersionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteLayerVersionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteProvisionedConcurrencyConfigRequest&,
                           const Model::DeleteProvisionedConcurrencyConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteProvisionedConcurrencyConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::DeleteResourcePolicyRequest&, const Model::DeleteResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteResourcePolicyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetAccountSettingsRequest&, const Model::GetAccountSettingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAccountSettingsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetAliasRequest&, const Model::GetAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetAliasResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetCapacityProviderRequest&, const Model::GetCapacityProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCapacityProviderResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetCodeSigningConfigRequest&, const Model::GetCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetDurableExecutionRequest&, const Model::GetDurableExecutionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDurableExecutionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetDurableExecutionHistoryRequest&,
                           const Model::GetDurableExecutionHistoryOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDurableExecutionHistoryResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetDurableExecutionStateRequest&,
                           const Model::GetDurableExecutionStateOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetDurableExecutionStateResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetEventSourceMappingRequest&, const Model::GetEventSourceMappingOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetEventSourceMappingResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionRequest&, const Model::GetFunctionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionCodeSigningConfigRequest&,
                           const Model::GetFunctionCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionConcurrencyRequest&, const Model::GetFunctionConcurrencyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionConcurrencyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionConfigurationRequest&,
                           const Model::GetFunctionConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionConfigurationResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionEventInvokeConfigRequest&,
                           const Model::GetFunctionEventInvokeConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionEventInvokeConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionRecursionConfigRequest&,
                           const Model::GetFunctionRecursionConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionRecursionConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionScalingConfigRequest&,
                           const Model::GetFunctionScalingConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionScalingConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetFunctionUrlConfigRequest&, const Model::GetFunctionUrlConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetFunctionUrlConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetLayerRequest&, const Model::GetLayerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLayerResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetLayerVersionRequest&, const Model::GetLayerVersionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLayerVersionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetLayerVersionByArnRequest&, const Model::GetLayerVersionByArnOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLayerVersionByArnResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetLayerVersionPolicyRequest&, const Model::GetLayerVersionPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetLayerVersionPolicyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetPolicyRequest&, const Model::GetPolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetPolicyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetProvisionedConcurrencyConfigRequest&,
                           const Model::GetProvisionedConcurrencyConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetProvisionedConcurrencyConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetResourcePolicyRequest&, const Model::GetResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetResourcePolicyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::GetRuntimeManagementConfigRequest&,
                           const Model::GetRuntimeManagementConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetRuntimeManagementConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::InvokeRequest&, Model::InvokeOutcome,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    InvokeResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::InvokeWithResponseStreamRequest&,
                           const Model::InvokeWithResponseStreamOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    InvokeWithResponseStreamResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListAliasesRequest&, const Model::ListAliasesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListAliasesResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListCapacityProvidersRequest&, const Model::ListCapacityProvidersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCapacityProvidersResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListCodeSigningConfigsRequest&, const Model::ListCodeSigningConfigsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListCodeSigningConfigsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListDurableExecutionsByFunctionRequest&,
                           const Model::ListDurableExecutionsByFunctionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDurableExecutionsByFunctionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListEventSourceMappingsRequest&, const Model::ListEventSourceMappingsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListEventSourceMappingsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListFunctionEventInvokeConfigsRequest&,
                           const Model::ListFunctionEventInvokeConfigsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFunctionEventInvokeConfigsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListFunctionUrlConfigsRequest&, const Model::ListFunctionUrlConfigsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFunctionUrlConfigsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListFunctionVersionsByCapacityProviderRequest&,
                           const Model::ListFunctionVersionsByCapacityProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFunctionVersionsByCapacityProviderResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListFunctionsRequest&, const Model::ListFunctionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFunctionsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListFunctionsByCodeSigningConfigRequest&,
                           const Model::ListFunctionsByCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListFunctionsByCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListLayerVersionsRequest&, const Model::ListLayerVersionsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListLayerVersionsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListLayersRequest&, const Model::ListLayersOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListLayersResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListProvisionedConcurrencyConfigsRequest&,
                           const Model::ListProvisionedConcurrencyConfigsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListProvisionedConcurrencyConfigsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListTagsRequest&, const Model::ListTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListTagsResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ListVersionsByFunctionRequest&, const Model::ListVersionsByFunctionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListVersionsByFunctionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PauseDurableExecutionRequest&, const Model::PauseDurableExecutionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PauseDurableExecutionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PublishLayerVersionRequest&, const Model::PublishLayerVersionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PublishLayerVersionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PublishVersionRequest&, const Model::PublishVersionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PublishVersionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutFunctionCodeSigningConfigRequest&,
                           const Model::PutFunctionCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutFunctionCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutFunctionConcurrencyRequest&, const Model::PutFunctionConcurrencyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutFunctionConcurrencyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutFunctionEventInvokeConfigRequest&,
                           const Model::PutFunctionEventInvokeConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutFunctionEventInvokeConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutFunctionRecursionConfigRequest&,
                           const Model::PutFunctionRecursionConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutFunctionRecursionConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutFunctionScalingConfigRequest&,
                           const Model::PutFunctionScalingConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutFunctionScalingConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutProvisionedConcurrencyConfigRequest&,
                           const Model::PutProvisionedConcurrencyConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutProvisionedConcurrencyConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutResourcePolicyRequest&, const Model::PutResourcePolicyOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutResourcePolicyResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::PutRuntimeManagementConfigRequest&,
                           const Model::PutRuntimeManagementConfigOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PutRuntimeManagementConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::RemoveLayerVersionPermissionRequest&,
                           const Model::RemoveLayerVersionPermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RemoveLayerVersionPermissionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::RemovePermissionRequest&, const Model::RemovePermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RemovePermissionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::ResumeDurableExecutionRequest&, const Model::ResumeDurableExecutionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ResumeDurableExecutionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::SendDurableExecutionCallbackFailureRequest&,
                           const Model::SendDurableExecutionCallbackFailureOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendDurableExecutionCallbackFailureResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::SendDurableExecutionCallbackHeartbeatRequest&,
                           const Model::SendDurableExecutionCallbackHeartbeatOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendDurableExecutionCallbackHeartbeatResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::SendDurableExecutionCallbackSuccessRequest&,
                           const Model::SendDurableExecutionCallbackSuccessOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendDurableExecutionCallbackSuccessResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::StopDurableExecutionRequest&, const Model::StopDurableExecutionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StopDurableExecutionResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::TagResourceRequest&, const Model::TagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagResourceResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UntagResourceRequest&, const Model::UntagResourceOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagResourceResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateAliasRequest&, const Model::UpdateAliasOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateAliasResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateCapacityProviderRequest&, const Model::UpdateCapacityProviderOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCapacityProviderResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateCodeSigningConfigRequest&, const Model::UpdateCodeSigningConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateCodeSigningConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateEventSourceMappingRequest&,
                           const Model::UpdateEventSourceMappingOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateEventSourceMappingResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateFunctionCodeRequest&, const Model::UpdateFunctionCodeOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateFunctionCodeResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateFunctionConfigurationRequest&,
                           const Model::UpdateFunctionConfigurationOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateFunctionConfigurationResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateFunctionEventInvokeConfigRequest&,
                           const Model::UpdateFunctionEventInvokeConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateFunctionEventInvokeConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateFunctionUrlConfigRequest&, const Model::UpdateFunctionUrlConfigOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateFunctionUrlConfigResponseReceivedHandler;
typedef std::function<void(const LambdaClient*, const Model::UpdateLayerRequest&, const Model::UpdateLayerOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UpdateLayerResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace Lambda
}  // namespace Aws
