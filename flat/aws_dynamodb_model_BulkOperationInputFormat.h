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
enum class BulkOperationInputFormat { NOT_SET, DYNAMODB_JSON, ION };

namespace BulkOperationInputFormatMapper {
AWS_DYNAMODB_API BulkOperationInputFormat GetBulkOperationInputFormatForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForBulkOperationInputFormat(BulkOperationInputFormat value);
}  // namespace BulkOperationInputFormatMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
