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
enum class LayerStateFilter { NOT_SET, None, Active, Deleting, Failed, Pending };

namespace LayerStateFilterMapper {
AWS_LAMBDA_API LayerStateFilter GetLayerStateFilterForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForLayerStateFilter(LayerStateFilter value);
}  // namespace LayerStateFilterMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
