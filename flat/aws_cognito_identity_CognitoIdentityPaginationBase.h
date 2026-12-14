/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_cognito_identity_model_ListIdentityPoolsPaginationTraits.h"
#include "aws_core_client_UserAgent.h"
#include "aws_core_utils_pagination_Paginator.h"

#include <memory>

namespace Aws {
namespace CognitoIdentity {

template <typename DerivedClient>
class CognitoIdentityPaginationBase {
 public:
  /**
   * Create a paginator for ListIdentityPools operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIdentityPoolsRequest,
                                    Pagination::ListIdentityPoolsPaginationTraits<DerivedClient>>
  ListIdentityPoolsPaginator(const Model::ListIdentityPoolsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListIdentityPoolsRequest,
                                             Pagination::ListIdentityPoolsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace CognitoIdentity
}  // namespace Aws
