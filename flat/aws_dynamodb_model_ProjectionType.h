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
enum class ProjectionType { NOT_SET, ALL, KEYS_ONLY, INCLUDE };

namespace ProjectionTypeMapper {
AWS_DYNAMODB_API ProjectionType GetProjectionTypeForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForProjectionType(ProjectionType value);
}  // namespace ProjectionTypeMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
