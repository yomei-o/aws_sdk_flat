/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_client_UserAgent.h"
#include "aws_core_utils_pagination_Paginator.h"
#include "aws_secretsmanager_model_BatchGetSecretValuePaginationTraits.h"
#include "aws_secretsmanager_model_ListResourcePoliciesPaginationTraits.h"
#include "aws_secretsmanager_model_ListSecretVersionIdsPaginationTraits.h"
#include "aws_secretsmanager_model_ListSecretsPaginationTraits.h"

#include <memory>

namespace Aws {
namespace SecretsManager {

template <typename DerivedClient>
class SecretsManagerPaginationBase {
 public:
  /**
   * Create a paginator for BatchGetSecretValue operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::BatchGetSecretValueRequest,
                                    Pagination::BatchGetSecretValuePaginationTraits<DerivedClient>>
  BatchGetSecretValuePaginator(const Model::BatchGetSecretValueRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::BatchGetSecretValueRequest,
                                             Pagination::BatchGetSecretValuePaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListResourcePolicies operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourcePoliciesRequest,
                                    Pagination::ListResourcePoliciesPaginationTraits<DerivedClient>>
  ListResourcePoliciesPaginator(const Model::ListResourcePoliciesRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListResourcePoliciesRequest,
                                             Pagination::ListResourcePoliciesPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }

  /**
   * Create a paginator for ListSecrets operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecretsRequest, Pagination::ListSecretsPaginationTraits<DerivedClient>>
  ListSecretsPaginator(const Model::ListSecretsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecretsRequest,
                                             Pagination::ListSecretsPaginationTraits<DerivedClient>>{static_cast<DerivedClient*>(this),
                                                                                                     request};
  }

  /**
   * Create a paginator for ListSecretVersionIds operation
   */
  Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecretVersionIdsRequest,
                                    Pagination::ListSecretVersionIdsPaginationTraits<DerivedClient>>
  ListSecretVersionIdsPaginator(const Model::ListSecretVersionIdsRequest& request) {
    request.AddUserAgentFeature(Aws::Client::UserAgentFeature::PAGINATOR);
    return Aws::Utils::Pagination::Paginator<DerivedClient, Model::ListSecretVersionIdsRequest,
                                             Pagination::ListSecretVersionIdsPaginationTraits<DerivedClient>>{
        static_cast<DerivedClient*>(this), request};
  }
};
}  // namespace SecretsManager
}  // namespace Aws
