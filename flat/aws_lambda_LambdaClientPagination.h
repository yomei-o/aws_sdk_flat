/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_lambda_LambdaClient.h"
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

namespace Aws {
namespace Lambda {

using GetDurableExecutionHistoryPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::GetDurableExecutionHistoryRequest,
                                      Pagination::GetDurableExecutionHistoryPaginationTraits<LambdaClient>>;
using GetDurableExecutionStatePaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::GetDurableExecutionStateRequest,
                                      Pagination::GetDurableExecutionStatePaginationTraits<LambdaClient>>;
using ListAliasesPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListAliasesRequest, Pagination::ListAliasesPaginationTraits<LambdaClient>>;
using ListCapacityProvidersPaginator = Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListCapacityProvidersRequest,
                                                                         Pagination::ListCapacityProvidersPaginationTraits<LambdaClient>>;
using ListCodeSigningConfigsPaginator = Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListCodeSigningConfigsRequest,
                                                                          Pagination::ListCodeSigningConfigsPaginationTraits<LambdaClient>>;
using ListDurableExecutionsByFunctionPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListDurableExecutionsByFunctionRequest,
                                      Pagination::ListDurableExecutionsByFunctionPaginationTraits<LambdaClient>>;
using ListEventSourceMappingsPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListEventSourceMappingsRequest,
                                      Pagination::ListEventSourceMappingsPaginationTraits<LambdaClient>>;
using ListFunctionEventInvokeConfigsPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListFunctionEventInvokeConfigsRequest,
                                      Pagination::ListFunctionEventInvokeConfigsPaginationTraits<LambdaClient>>;
using ListFunctionsPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListFunctionsRequest, Pagination::ListFunctionsPaginationTraits<LambdaClient>>;
using ListFunctionsByCodeSigningConfigPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListFunctionsByCodeSigningConfigRequest,
                                      Pagination::ListFunctionsByCodeSigningConfigPaginationTraits<LambdaClient>>;
using ListFunctionUrlConfigsPaginator = Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListFunctionUrlConfigsRequest,
                                                                          Pagination::ListFunctionUrlConfigsPaginationTraits<LambdaClient>>;
using ListFunctionVersionsByCapacityProviderPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListFunctionVersionsByCapacityProviderRequest,
                                      Pagination::ListFunctionVersionsByCapacityProviderPaginationTraits<LambdaClient>>;
using ListLayersPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListLayersRequest, Pagination::ListLayersPaginationTraits<LambdaClient>>;
using ListLayerVersionsPaginator = Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListLayerVersionsRequest,
                                                                     Pagination::ListLayerVersionsPaginationTraits<LambdaClient>>;
using ListProvisionedConcurrencyConfigsPaginator =
    Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListProvisionedConcurrencyConfigsRequest,
                                      Pagination::ListProvisionedConcurrencyConfigsPaginationTraits<LambdaClient>>;
using ListVersionsByFunctionPaginator = Aws::Utils::Pagination::Paginator<LambdaClient, Model::ListVersionsByFunctionRequest,
                                                                          Pagination::ListVersionsByFunctionPaginationTraits<LambdaClient>>;

}  // namespace Lambda
}  // namespace Aws
