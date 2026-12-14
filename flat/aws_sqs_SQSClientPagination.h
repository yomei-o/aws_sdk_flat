/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_sqs_SQSClient.h"
#include "aws_sqs_model_ListDeadLetterSourceQueuesPaginationTraits.h"
#include "aws_sqs_model_ListQueuesPaginationTraits.h"

namespace Aws {
namespace SQS {

using ListDeadLetterSourceQueuesPaginator =
    Aws::Utils::Pagination::Paginator<SQSClient, Model::ListDeadLetterSourceQueuesRequest,
                                      Pagination::ListDeadLetterSourceQueuesPaginationTraits<SQSClient>>;
using ListQueuesPaginator =
    Aws::Utils::Pagination::Paginator<SQSClient, Model::ListQueuesRequest, Pagination::ListQueuesPaginationTraits<SQSClient>>;

}  // namespace SQS
}  // namespace Aws
