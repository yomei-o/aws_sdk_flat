/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_client_UserAgent.h"
#include "aws_core_utils_pagination_Paginator.h"

#include <memory>

namespace Aws {
namespace STS {

template <typename DerivedClient>
class STSPaginationBase {
 public:
  virtual ~STSPaginationBase() = default;
};
}  // namespace STS
}  // namespace Aws
