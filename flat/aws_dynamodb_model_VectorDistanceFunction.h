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
enum class VectorDistanceFunction { NOT_SET, COSINE, DOT_PRODUCT, EUCLIDEAN };

namespace VectorDistanceFunctionMapper {
AWS_DYNAMODB_API VectorDistanceFunction GetVectorDistanceFunctionForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForVectorDistanceFunction(VectorDistanceFunction value);
}  // namespace VectorDistanceFunctionMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
