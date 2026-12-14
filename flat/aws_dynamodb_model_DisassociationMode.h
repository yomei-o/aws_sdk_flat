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
enum class DisassociationMode { NOT_SET, WAIT_FOR_REPLICATION };

namespace DisassociationModeMapper {
AWS_DYNAMODB_API DisassociationMode GetDisassociationModeForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForDisassociationMode(DisassociationMode value);
}  // namespace DisassociationModeMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
