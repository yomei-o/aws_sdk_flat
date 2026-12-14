/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_lambda_Lambda_EXPORTS.h"

namespace Aws {
namespace Lambda {
namespace Model {
enum class TenantIsolationMode { NOT_SET, PER_TENANT };

namespace TenantIsolationModeMapper {
AWS_LAMBDA_API TenantIsolationMode GetTenantIsolationModeForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForTenantIsolationMode(TenantIsolationMode value);
}  // namespace TenantIsolationModeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
