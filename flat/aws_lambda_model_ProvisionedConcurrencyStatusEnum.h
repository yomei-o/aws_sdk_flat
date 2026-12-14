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
enum class ProvisionedConcurrencyStatusEnum { NOT_SET, IN_PROGRESS, READY, FAILED };

namespace ProvisionedConcurrencyStatusEnumMapper {
AWS_LAMBDA_API ProvisionedConcurrencyStatusEnum GetProvisionedConcurrencyStatusEnumForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForProvisionedConcurrencyStatusEnum(ProvisionedConcurrencyStatusEnum value);
}  // namespace ProvisionedConcurrencyStatusEnumMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
