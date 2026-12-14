/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_sns_SNSServiceClientModel.h"
#include "aws_sns_SNS_EXPORTS.h"
#include "aws_sns_model_ListSMSSandboxPhoneNumbersRequest.h"
#include "aws_sns_model_ListSMSSandboxPhoneNumbersResult.h"

namespace Aws {
namespace SNS {
namespace Pagination {

template <typename Client = SNSClient>
struct ListSMSSandboxPhoneNumbersPaginationTraits {
  using RequestType = Model::ListSMSSandboxPhoneNumbersRequest;
  using ResultType = Model::ListSMSSandboxPhoneNumbersResult;
  using OutcomeType = Model::ListSMSSandboxPhoneNumbersOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListSMSSandboxPhoneNumbers(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace SNS
}  // namespace Aws
