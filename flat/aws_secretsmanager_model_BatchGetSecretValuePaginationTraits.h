/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_secretsmanager_SecretsManagerServiceClientModel.h"
#include "aws_secretsmanager_SecretsManager_EXPORTS.h"
#include "aws_secretsmanager_model_BatchGetSecretValueRequest.h"
#include "aws_secretsmanager_model_BatchGetSecretValueResult.h"

namespace Aws {
namespace SecretsManager {
namespace Pagination {

template <typename Client = SecretsManagerClient>
struct BatchGetSecretValuePaginationTraits {
  using RequestType = Model::BatchGetSecretValueRequest;
  using ResultType = Model::BatchGetSecretValueResult;
  using OutcomeType = Model::BatchGetSecretValueOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->BatchGetSecretValue(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) { request.SetNextToken(result.GetNextToken()); }
};

}  // namespace Pagination
}  // namespace SecretsManager
}  // namespace Aws
