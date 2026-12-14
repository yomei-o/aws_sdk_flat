/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_cognito_identity_CognitoIdentityClient.h"
#include "aws_cognito_identity_model_ListIdentityPoolsPaginationTraits.h"
#include "aws_core_utils_pagination_Paginator.h"

namespace Aws {
namespace CognitoIdentity {

using ListIdentityPoolsPaginator = Aws::Utils::Pagination::Paginator<CognitoIdentityClient, Model::ListIdentityPoolsRequest,
                                                                     Pagination::ListIdentityPoolsPaginationTraits<CognitoIdentityClient>>;

}  // namespace CognitoIdentity
}  // namespace Aws
