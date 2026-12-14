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
enum class SnapStartOptimizationStatus { NOT_SET, On, Off };

namespace SnapStartOptimizationStatusMapper {
AWS_LAMBDA_API SnapStartOptimizationStatus GetSnapStartOptimizationStatusForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForSnapStartOptimizationStatus(SnapStartOptimizationStatus value);
}  // namespace SnapStartOptimizationStatusMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
