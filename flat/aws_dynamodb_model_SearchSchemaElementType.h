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
enum class SearchSchemaElementType { NOT_SET, HASH, INLINE_FILTER };

namespace SearchSchemaElementTypeMapper {
AWS_DYNAMODB_API SearchSchemaElementType GetSearchSchemaElementTypeForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForSearchSchemaElementType(SearchSchemaElementType value);
}  // namespace SearchSchemaElementTypeMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
