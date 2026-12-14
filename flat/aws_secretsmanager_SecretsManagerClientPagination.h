/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_secretsmanager_SecretsManagerClient.h"
#include "aws_secretsmanager_model_BatchGetSecretValuePaginationTraits.h"
#include "aws_secretsmanager_model_ListResourcePoliciesPaginationTraits.h"
#include "aws_secretsmanager_model_ListSecretVersionIdsPaginationTraits.h"
#include "aws_secretsmanager_model_ListSecretsPaginationTraits.h"

namespace Aws {
namespace SecretsManager {

using BatchGetSecretValuePaginator =
    Aws::Utils::Pagination::Paginator<SecretsManagerClient, Model::BatchGetSecretValueRequest,
                                      Pagination::BatchGetSecretValuePaginationTraits<SecretsManagerClient>>;
using ListResourcePoliciesPaginator =
    Aws::Utils::Pagination::Paginator<SecretsManagerClient, Model::ListResourcePoliciesRequest,
                                      Pagination::ListResourcePoliciesPaginationTraits<SecretsManagerClient>>;
using ListSecretsPaginator = Aws::Utils::Pagination::Paginator<SecretsManagerClient, Model::ListSecretsRequest,
                                                               Pagination::ListSecretsPaginationTraits<SecretsManagerClient>>;
using ListSecretVersionIdsPaginator =
    Aws::Utils::Pagination::Paginator<SecretsManagerClient, Model::ListSecretVersionIdsRequest,
                                      Pagination::ListSecretVersionIdsPaginationTraits<SecretsManagerClient>>;

}  // namespace SecretsManager
}  // namespace Aws
