/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_client_UserAgent.h"
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_lambda_model_GetDurableExecutionHistoryPaginationTraits.h"
#include "aws_lambda_model_GetDurableExecutionStatePaginationTraits.h"
#include "aws_lambda_model_ListAliasesPaginationTraits.h"
#include "aws_lambda_model_ListCapacityProvidersPaginationTraits.h"
#include "aws_lambda_model_ListCodeSigningConfigsPaginationTraits.h"
#include "aws_lambda_model_ListDurableExecutionsByFunctionPaginationTraits.h"
#include "aws_lambda_model_ListEventSourceMappingsPaginationTraits.h"
#include "aws_lambda_model_ListFunctionEventInvokeConfigsPaginationTraits.h"
#include "aws_lambda_model_ListFunctionUrlConfigsPaginationTraits.h"
#include "aws_lambda_model_ListFunctionVersionsByCapacityProviderPaginationTraits.h"
#include "aws_lambda_model_ListFunctionsByCodeSigningConfigPaginationTraits.h"
#include "aws_lambda_model_ListFunctionsPaginationTraits.h"
#include "aws_lambda_model_ListLayerVersionsPaginationTraits.h"
#include "aws_lambda_model_ListLayersPaginationTraits.h"
#include "aws_lambda_model_ListProvisionedConcurrencyConfigsPaginationTraits.h"
#include "aws_lambda_model_ListVersionsByFunctionPaginationTraits.h"

#include <memory>

namespace Aws {
namespace Lambda {

template <typename DerivedClient>
class LambdaPaginationBase {
 public:
  /**
   * Create a paginator for GetDurableExecutionHistory operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetDurableExecutionHistoryRequest,
                                    Pagination::GetDurableExecutionHistoryPaginationTraits<DerivedClient>>
  GetDurableExecutionHistoryPaginator(const Model::GetDurableExecutionHistoryRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetDurableExecutionHistoryRequest,
                                             Pagination::GetDurableExecutionHistoryPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for GetDurableExecutionState operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetDurableExecutionStateRequest,
                                    Pagination::GetDurableExecutionStatePaginationTraits<DerivedClient>>
  GetDurableExecutionStatePaginator(const Model::GetDurableExecutionStateRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::GetDurableExecutionStateRequest,
                                             Pagination::GetDurableExecutionStatePaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListAliases operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAliasesRequest, Pagination::ListAliasesPaginationTraits<DerivedClient>>
  ListAliasesPaginator(const Model::ListAliasesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListAliasesRequest,
                                             Pagination::ListAliasesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListCapacityProviders operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCapacityProvidersRequest,
                                    Pagination::ListCapacityProvidersPaginationTraits<DerivedClient>>
  ListCapacityProvidersPaginator(const Model::ListCapacityProvidersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCapacityProvidersRequest,
                                             Pagination::ListCapacityProvidersPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListCodeSigningConfigs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeSigningConfigsRequest,
                                    Pagination::ListCodeSigningConfigsPaginationTraits<DerivedClient>>
  ListCodeSigningConfigsPaginator(const Model::ListCodeSigningConfigsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListCodeSigningConfigsRequest,
                                             Pagination::ListCodeSigningConfigsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListDurableExecutionsByFunction operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDurableExecutionsByFunctionRequest,
                                    Pagination::ListDurableExecutionsByFunctionPaginationTraits<DerivedClient>>
  ListDurableExecutionsByFunctionPaginator(const Model::ListDurableExecutionsByFunctionRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDurableExecutionsByFunctionRequest,
                                             Pagination::ListDurableExecutionsByFunctionPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListEventSourceMappings operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEventSourceMappingsRequest,
                                    Pagination::ListEventSourceMappingsPaginationTraits<DerivedClient>>
  ListEventSourceMappingsPaginator(const Model::ListEventSourceMappingsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListEventSourceMappingsRequest,
                                             Pagination::ListEventSourceMappingsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListFunctionEventInvokeConfigs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionEventInvokeConfigsRequest,
                                    Pagination::ListFunctionEventInvokeConfigsPaginationTraits<DerivedClient>>
  ListFunctionEventInvokeConfigsPaginator(const Model::ListFunctionEventInvokeConfigsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionEventInvokeConfigsRequest,
                                             Pagination::ListFunctionEventInvokeConfigsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListFunctions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionsRequest, Pagination::ListFunctionsPaginationTraits<DerivedClient>>
  ListFunctionsPaginator(const Model::ListFunctionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionsRequest,
                                             Pagination::ListFunctionsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for ListFunctionsByCodeSigningConfig operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionsByCodeSigningConfigRequest,
                                    Pagination::ListFunctionsByCodeSigningConfigPaginationTraits<DerivedClient>>
  ListFunctionsByCodeSigningConfigPaginator(const Model::ListFunctionsByCodeSigningConfigRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionsByCodeSigningConfigRequest,
                                             Pagination::ListFunctionsByCodeSigningConfigPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListFunctionUrlConfigs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionUrlConfigsRequest,
                                    Pagination::ListFunctionUrlConfigsPaginationTraits<DerivedClient>>
  ListFunctionUrlConfigsPaginator(const Model::ListFunctionUrlConfigsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionUrlConfigsRequest,
                                             Pagination::ListFunctionUrlConfigsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListFunctionVersionsByCapacityProvider operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionVersionsByCapacityProviderRequest,
                                    Pagination::ListFunctionVersionsByCapacityProviderPaginationTraits<DerivedClient>>
  ListFunctionVersionsByCapacityProviderPaginator(const Model::ListFunctionVersionsByCapacityProviderRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListFunctionVersionsByCapacityProviderRequest,
                                             Pagination::ListFunctionVersionsByCapacityProviderPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListLayers operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLayersRequest, Pagination::ListLayersPaginationTraits<DerivedClient>>
  ListLayersPaginator(const Model::ListLayersRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLayersRequest,
                                             Pagination::ListLayersPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                    request};
  }

  /**
   * Create a paginator for ListLayerVersions operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLayerVersionsRequest,
                                    Pagination::ListLayerVersionsPaginationTraits<DerivedClient>>
  ListLayerVersionsPaginator(const Model::ListLayerVersionsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListLayerVersionsRequest,
                                             Pagination::ListLayerVersionsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListProvisionedConcurrencyConfigs operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProvisionedConcurrencyConfigsRequest,
                                    Pagination::ListProvisionedConcurrencyConfigsPaginationTraits<DerivedClient>>
  ListProvisionedConcurrencyConfigsPaginator(const Model::ListProvisionedConcurrencyConfigsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListProvisionedConcurrencyConfigsRequest,
                                             Pagination::ListProvisionedConcurrencyConfigsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListVersionsByFunction operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListVersionsByFunctionRequest,
                                    Pagination::ListVersionsByFunctionPaginationTraits<DerivedClient>>
  ListVersionsByFunctionPaginator(const Model::ListVersionsByFunctionRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListVersionsByFunctionRequest,
                                             Pagination::ListVersionsByFunctionPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace Lambda
}  // namespace Aws
