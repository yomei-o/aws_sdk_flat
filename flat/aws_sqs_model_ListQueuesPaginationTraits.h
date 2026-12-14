/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_sqs_SQSServiceClientModel.h"
#include "aws_sqs_SQS_EXPORTS.h"
#include "aws_sqs_model_ListQueuesRequest.h"
#include "aws_sqs_model_ListQueuesResult.h"

namespace Aws {
namespace SQS {
namespace Pagination {

template <typename Client = SQSClient>
struct ListQueuesPaginationTraits {
  using RequestType = Model::ListQueuesRequest;
  using ResultType = Model::ListQueuesResult;
  using OutcomeType = Model::ListQueuesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListQueues(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace SQS
}  // namespace Aws
