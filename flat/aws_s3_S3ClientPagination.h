/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_s3_S3Client.h"
#include "aws_s3_model_ListBucketsPaginationTraits.h"
#include "aws_s3_model_ListDirectoryBucketsPaginationTraits.h"
#include "aws_s3_model_ListObjectAnnotationsPaginationTraits.h"
#include "aws_s3_model_ListObjectsV2PaginationTraits.h"
#include "aws_s3_model_ListPartsPaginationTraits.h"

namespace Aws {
namespace S3 {

using ListBucketsPaginator =
    Aws::Utils::Pagination::Paginator<S3Client, Model::ListBucketsRequest, Pagination::ListBucketsPaginationTraits<S3Client>>;
using ListDirectoryBucketsPaginator = Aws::Utils::Pagination::Paginator<S3Client, Model::ListDirectoryBucketsRequest,
                                                                        Pagination::ListDirectoryBucketsPaginationTraits<S3Client>>;
using ListObjectAnnotationsPaginator = Aws::Utils::Pagination::Paginator<S3Client, Model::ListObjectAnnotationsRequest,
                                                                         Pagination::ListObjectAnnotationsPaginationTraits<S3Client>>;
using ListObjectsV2Paginator =
    Aws::Utils::Pagination::Paginator<S3Client, Model::ListObjectsV2Request, Pagination::ListObjectsV2PaginationTraits<S3Client>>;
using ListPartsPaginator =
    Aws::Utils::Pagination::Paginator<S3Client, Model::ListPartsRequest, Pagination::ListPartsPaginationTraits<S3Client>>;

}  // namespace S3
}  // namespace Aws
