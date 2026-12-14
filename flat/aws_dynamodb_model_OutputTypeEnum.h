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
enum class OutputTypeEnum { NOT_SET, ERROR_, CONDITION_CHECK_FAILURE };

namespace OutputTypeEnumMapper {
AWS_DYNAMODB_API OutputTypeEnum GetOutputTypeEnumForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForOutputTypeEnum(OutputTypeEnum value);
}  // namespace OutputTypeEnumMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
