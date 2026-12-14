/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_dynamodb_DynamoDB_EXPORTS.h"

namespace Aws {
namespace DynamoDB {
namespace Model {
enum class ReturnValuesOnConditionCheckFailure { NOT_SET, ALL_OLD, NONE };

namespace ReturnValuesOnConditionCheckFailureMapper {
AWS_DYNAMODB_API ReturnValuesOnConditionCheckFailure GetReturnValuesOnConditionCheckFailureForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForReturnValuesOnConditionCheckFailure(ReturnValuesOnConditionCheckFailure value);
}  // namespace ReturnValuesOnConditionCheckFailureMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
