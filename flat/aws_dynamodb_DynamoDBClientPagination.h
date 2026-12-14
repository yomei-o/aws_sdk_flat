/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_dynamodb_DynamoDBClient.h"
#include "aws_dynamodb_model_ListBulkOperationsPaginationTraits.h"
#include "aws_dynamodb_model_ListContributorInsightsPaginationTraits.h"
#include "aws_dynamodb_model_ListExportsPaginationTraits.h"
#include "aws_dynamodb_model_ListImportsPaginationTraits.h"
#include "aws_dynamodb_model_ListTablesPaginationTraits.h"
#include "aws_dynamodb_model_QueryPaginationTraits.h"
#include "aws_dynamodb_model_ScanPaginationTraits.h"

namespace Aws {
namespace DynamoDB {

using ListBulkOperationsPaginator = Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::ListBulkOperationsRequest,
                                                                      Pagination::ListBulkOperationsPaginationTraits<DynamoDBClient>>;
using ListContributorInsightsPaginator =
    Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::ListContributorInsightsRequest,
                                      Pagination::ListContributorInsightsPaginationTraits<DynamoDBClient>>;
using ListExportsPaginator =
    Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::ListExportsRequest, Pagination::ListExportsPaginationTraits<DynamoDBClient>>;
using ListImportsPaginator =
    Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::ListImportsRequest, Pagination::ListImportsPaginationTraits<DynamoDBClient>>;
using ListTablesPaginator =
    Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::ListTablesRequest, Pagination::ListTablesPaginationTraits<DynamoDBClient>>;
using QueryPaginator =
    Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::QueryRequest, Pagination::QueryPaginationTraits<DynamoDBClient>>;
using ScanPaginator =
    Aws::Utils::Pagination::Paginator<DynamoDBClient, Model::ScanRequest, Pagination::ScanPaginationTraits<DynamoDBClient>>;

}  // namespace DynamoDB
}  // namespace Aws
