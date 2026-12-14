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
enum class TracingMode { NOT_SET, Active, PassThrough };

namespace TracingModeMapper {
AWS_LAMBDA_API TracingMode GetTracingModeForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForTracingMode(TracingMode value);
}  // namespace TracingModeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
