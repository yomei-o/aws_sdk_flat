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
enum class LayerState { NOT_SET, Active, Deleting, Failed, Pending };

namespace LayerStateMapper {
AWS_LAMBDA_API LayerState GetLayerStateForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForLayerState(LayerState value);
}  // namespace LayerStateMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
