/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_s3_S3ServiceClientModel.h"
#include "aws_s3_S3_EXPORTS.h"
#include "aws_s3_model_ListObjectAnnotationsRequest.h"
#include "aws_s3_model_ListObjectAnnotationsResult.h"

namespace Aws {
namespace S3 {
namespace Pagination {

template <typename Client = S3Client>
struct ListObjectAnnotationsPaginationTraits {
  using RequestType = Model::ListObjectAnnotationsRequest;
  using ResultType = Model::ListObjectAnnotationsResult;
  using OutcomeType = Model::ListObjectAnnotationsOutcome;
  using ClientType = Client;

  static OutcomeType Invoke(Client* client, const RequestType& request) { return client->ListObjectAnnotations(request); }

  static bool HasMoreResults(const ResultType& result) { return !result.GetNextContinuationToken().empty(); }

  static void SetNextRequest(const ResultType& result, RequestType& request) {
    request.SetContinuationToken(result.GetNextContinuationToken());
  }
};

}  // namespace Pagination
}  // namespace S3
}  // namespace Aws
