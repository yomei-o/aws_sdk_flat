/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_sns_SNSServiceClientModel.h"
#include "aws_sns_SNS_EXPORTS.h"
#include "aws_sns_model_ListSubscriptionsByTopicRequest.h"
#include "aws_sns_model_ListSubscriptionsByTopicResult.h"

namespace Aws {
namespace SNS {
namespace Pagination {

template <typename Client = SNSClient>
struct ListSubscriptionsByTopicPaginationTraits {
  using RequestType = Model::ListSubscriptionsByTopicRequest;
  using ResultType = Model::ListSubscriptionsByTopicResult;
  using OutcomeType = Model::ListSubscriptionsByTopicOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListSubscriptionsByTopic(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace SNS
}  // namespace Aws
