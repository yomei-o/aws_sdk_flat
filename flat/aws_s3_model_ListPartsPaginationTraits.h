/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_s3_S3ServiceClientModel.h"
#include "aws_s3_S3_EXPORTS.h"
#include "aws_s3_model_ListPartsRequest.h"
#include "aws_s3_model_ListPartsResult.h"

namespace Aws {
namespace S3 {
namespace Pagination {

template <typename Client = S3Client>
struct ListPartsPaginationTraits {
  using RequestType = Model::ListPartsRequest;
  using ResultType = Model::ListPartsResult;
  using OutcomeType = Model::ListPartsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListParts(request); }

  static bool HasMoreResults(const ResultType& result) { return result.GetNextPartNumberMarker() != 0; }

  static void SetNextRequest(const ResultType& result, RequestType& request) {
    request.SetPartNumberMarker(result.GetNextPartNumberMarker());
  }
};

}  // namespace Pagination
}  // namespace S3
}  // namespace Aws
