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
enum class BulkOperationPerformanceTier { NOT_SET, STANDARD, ACCELERATED };

namespace BulkOperationPerformanceTierMapper {
AWS_DYNAMODB_API BulkOperationPerformanceTier GetBulkOperationPerformanceTierForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForBulkOperationPerformanceTier(BulkOperationPerformanceTier value);
}  // namespace BulkOperationPerformanceTierMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
