/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_lambda_LambdaServiceClientModel.h"
#include "aws_lambda_Lambda_EXPORTS.h"
#include "aws_lambda_model_GetDurableExecutionHistoryRequest.h"
#include "aws_lambda_model_GetDurableExecutionHistoryResult.h"

namespace Aws {
namespace Lambda {
namespace Pagination {

template <typename Client = LambdaClient>
struct GetDurableExecutionHistoryPaginationTraits {
  using RequestType = Model::GetDurableExecutionHistoryRequest;
  using ResultType = Model::GetDurableExecutionHistoryResult;
  using OutcomeType = Model::GetDurableExecutionHistoryOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->GetDurableExecutionHistory(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextMarker().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetMarker(result.GetNextMarker()); }
};

}  // namespace Pagination
}  // namespace Lambda
}  // namespace Aws
