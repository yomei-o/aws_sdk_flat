/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_client_UserAgent.h"
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_s3_model_ListBucketsPaginationTraits.h"
#include "aws_s3_model_ListDirectoryBucketsPaginationTraits.h"
#include "aws_s3_model_ListObjectAnnotationsPaginationTraits.h"
#include "aws_s3_model_ListObjectsV2PaginationTraits.h"
#include "aws_s3_model_ListPartsPaginationTraits.h"

#include <memory>

namespace Aws {
namespace S3 {

template <typename DerivedClient>
class S3PaginationBase {
 public:
  /**
   * Create a paginator for ListBuckets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBucketsRequest, Pagination::ListBucketsPaginationTraits<DerivedClient>>
  ListBucketsPaginator(const Model::ListBucketsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListBucketsRequest,
                                             Pagination::ListBucketsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListDirectoryBuckets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDirectoryBucketsRequest,
                                    Pagination::ListDirectoryBucketsPaginationTraits<DerivedClient>>
  ListDirectoryBucketsPaginator(const Model::ListDirectoryBucketsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDirectoryBucketsRequest,
                                             Pagination::ListDirectoryBucketsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListObjectAnnotations operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListObjectAnnotationsRequest,
                                    Pagination::ListObjectAnnotationsPaginationTraits<DerivedClient>>
  ListObjectAnnotationsPaginator(const Model::ListObjectAnnotationsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListObjectAnnotationsRequest,
                                             Pagination::ListObjectAnnotationsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListObjectsV2 operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListObjectsV2Request, Pagination::ListObjectsV2PaginationTraits<DerivedClient>>
  ListObjectsV2Paginator(const Model::ListObjectsV2Request& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListObjectsV2Request,
                                             Pagination::ListObjectsV2PaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                       request};
  }

  /**
   * Create a paginator for ListParts operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPartsRequest, Pagination::ListPartsPaginationTraits<DerivedClient>>
  ListPartsPaginator(const Model::ListPartsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListPartsRequest, Pagination::ListPartsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace S3
}  // namespace Aws
