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
enum class AttributeAction { NOT_SET, ADD, PUT, DELETE_ };

namespace AttributeActionMapper {
AWS_DYNAMODB_API AttributeAction GetAttributeActionForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForAttributeAction(AttributeAction value);
}  // namespace AttributeActionMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
