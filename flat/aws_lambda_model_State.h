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
enum class State { NOT_SET, Pending, Active, Inactive, Failed, Deactivating, Deactivated, ActiveNonInvocable, Deleting };

namespace StateMapper {
AWS_LAMBDA_API State GetStateForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForState(State value);
}  // namespace StateMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
