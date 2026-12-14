/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_lambda_LambdaServiceClientModel.h"
#include "aws_lambda_Lambda_EXPORTS.h"
#include "aws_lambda_model_ListFunctionEventInvokeConfigsRequest.h"
#include "aws_lambda_model_ListFunctionEventInvokeConfigsResult.h"

namespace Aws {
namespace Lambda {
namespace Pagination {

template <typename Client = LambdaClient>
struct ListFunctionEventInvokeConfigsPaginationTraits {
  using RequestType = Model::ListFunctionEventInvokeConfigsRequest;
  using ResultType = Model::ListFunctionEventInvokeConfigsResult;
  using OutcomeType = Model::ListFunctionEventInvokeConfigsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListFunctionEventInvokeConfigs(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextMarker().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetMarker(result.GetNextMarker()); }
};

}  // namespace Pagination
}  // namespace Lambda
}  // namespace Aws
