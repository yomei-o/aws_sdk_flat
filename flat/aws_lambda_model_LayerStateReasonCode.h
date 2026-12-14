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
enum class LayerStateReasonCode { NOT_SET, InternalError };

namespace LayerStateReasonCodeMapper {
AWS_LAMBDA_API LayerStateReasonCode GetLayerStateReasonCodeForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForLayerStateReasonCode(LayerStateReasonCode value);
}  // namespace LayerStateReasonCodeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
