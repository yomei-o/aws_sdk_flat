/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_client_UserAgent.h"
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_sqs_model_ListDeadLetterSourceQueuesPaginationTraits.h"
#include "aws_sqs_model_ListQueuesPaginationTraits.h"

#include <memory>

namespace Aws {
namespace SQS {

template <typename DerivedClient>
class SQSPaginationBase {
 public:
  /**
   * Create a paginator for ListDeadLetterSourceQueues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDeadLetterSourceQueuesRequest,
                                    Pagination::ListDeadLetterSourceQueuesPaginationTraits<DerivedClient>>
  ListDeadLetterSourceQueuesPaginator(const Model::ListDeadLetterSourceQueuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListDeadLetterSourceQueuesRequest,
                                             Pagination::ListDeadLetterSourceQueuesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListQueues operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueuesRequest, Pagination::ListQueuesPaginationTraits<DerivedClient>>
  ListQueuesPaginator(const Model::ListQueuesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListQueuesRequest,
                                             Pagination::ListQueuesPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                    request};
  }
};
}  // namespace SQS
}  // namespace Aws
