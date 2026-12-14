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
enum class GlobalTableSettingsReplicationMode { NOT_SET, ENABLED, DISABLED, ENABLED_WITH_OVERRIDES };

namespace GlobalTableSettingsReplicationModeMapper {
AWS_DYNAMODB_API GlobalTableSettingsReplicationMode GetGlobalTableSettingsReplicationModeForName(const Aws::String& name);

AWS_DYNAMODB_API Aws::String GetNameForGlobalTableSettingsReplicationMode(GlobalTableSettingsReplicationMode value);
}  // namespace GlobalTableSettingsReplicationModeMapper
}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
