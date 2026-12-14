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
enum class BackupType { NOT_SET, USER, SYSTEM, AWS_BACKUP };

namespace BackupTypeMapper {
AWS_DYNAMODB_API BackupType GetBackupTypeForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForBackupType(BackupType value);
}  // namespace BackupTypeMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
