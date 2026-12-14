/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_sqs_SQSServiceClientModel.h"
#include "aws_sqs_SQS_EXPORTS.h"
#include "aws_sqs_model_ListDeadLetterSourceQueuesRequest.h"
#include "aws_sqs_model_ListDeadLetterSourceQueuesResult.h"

namespace Aws {
namespace SQS {
namespace Pagination {

template <typename Client = SQSClient>
struct ListDeadLetterSourceQueuesPaginationTraits {
  using RequestType = Model::ListDeadLetterSourceQueuesRequest;
  using ResultType = Model::ListDeadLetterSourceQueuesResult;
  using OutcomeType = Model::ListDeadLetterSourceQueuesOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListDeadLetterSourceQueues(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace SQS
}  // namespace Aws
