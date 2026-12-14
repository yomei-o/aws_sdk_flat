/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_dynamodb_DynamoDBServiceClientModel.h"
#include "aws_dynamodb_DynamoDB_EXPORTS.h"
#include "aws_dynamodb_model_ScanRequest.h"
#include "aws_dynamodb_model_ScanResult.h"

namespace Aws {
namespace DynamoDB {
namespace Pagination {

template <typename Client = DynamoDBClient>
struct ScanPaginationTraits {
  using RequestType = Model::ScanRequest;
  using ResultType = Model::ScanResult;
  using OutcomeType = Model::ScanOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->Scan(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetLastEvaluatedKey().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetExclusiveStartKey(result.GetLastEvaluatedKey()); }
};

}  // namespace Pagination
}  // namespace DynamoDB
}  // namespace Aws
