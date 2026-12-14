/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_sns_SNSClient.h"
#include "aws_sns_model_ListEndpointsByPlatformApplicationPaginationTraits.h"
#include "aws_sns_model_ListOriginationNumbersPaginationTraits.h"
#include "aws_sns_model_ListPhoneNumbersOptedOutPaginationTraits.h"
#include "aws_sns_model_ListPlatformApplicationsPaginationTraits.h"
#include "aws_sns_model_ListSMSSandboxPhoneNumbersPaginationTraits.h"
#include "aws_sns_model_ListSubscriptionsByTopicPaginationTraits.h"
#include "aws_sns_model_ListSubscriptionsPaginationTraits.h"
#include "aws_sns_model_ListTopicsPaginationTraits.h"

namespace Aws {
namespace SNS {

using ListEndpointsByPlatformApplicationPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListEndpointsByPlatformApplicationRequest,
                                      Pagination::ListEndpointsByPlatformApplicationPaginationTraits<SNSClient>>;
using ListOriginationNumbersPaginator = Aws::Utils::Pagination::Paginator<SNSClient, Model::ListOriginationNumbersRequest,
                                                                          Pagination::ListOriginationNumbersPaginationTraits<SNSClient>>;
using ListPhoneNumbersOptedOutPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListPhoneNumbersOptedOutRequest,
                                      Pagination::ListPhoneNumbersOptedOutPaginationTraits<SNSClient>>;
using ListPlatformApplicationsPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListPlatformApplicationsRequest,
                                      Pagination::ListPlatformApplicationsPaginationTraits<SNSClient>>;
using ListSMSSandboxPhoneNumbersPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListSMSSandboxPhoneNumbersRequest,
                                      Pagination::ListSMSSandboxPhoneNumbersPaginationTraits<SNSClient>>;
using ListSubscriptionsPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListSubscriptionsRequest, Pagination::ListSubscriptionsPaginationTraits<SNSClient>>;
using ListSubscriptionsByTopicPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListSubscriptionsByTopicRequest,
                                      Pagination::ListSubscriptionsByTopicPaginationTraits<SNSClient>>;
using ListTopicsPaginator =
    Aws::Utils::Pagination::Paginator<SNSClient, Model::ListTopicsRequest, Pagination::ListTopicsPaginationTraits<SNSClient>>;

}  // namespace SNS
}  // namespace Aws
