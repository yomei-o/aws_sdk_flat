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
enum class KeyType { NOT_SET, HASH, RANGE };

namespace KeyTypeMapper {
AWS_DYNAMODB_API KeyType GetKeyTypeForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForKeyType(KeyType value);
}  // namespace KeyTypeMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
