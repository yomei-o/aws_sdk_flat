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
enum class UpdateRuntimeOn { NOT_SET, Auto, Manual, FunctionUpdate };

namespace UpdateRuntimeOnMapper {
AWS_LAMBDA_API UpdateRuntimeOn GetUpdateRuntimeOnForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForUpdateRuntimeOn(UpdateRuntimeOn value);
}  // namespace UpdateRuntimeOnMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
