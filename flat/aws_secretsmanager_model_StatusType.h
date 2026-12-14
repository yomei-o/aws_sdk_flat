/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_secretsmanager_SecretsManager_EXPORTS.h"

namespace Aws {
namespace SecretsManager {
namespace Model {
enum class StatusType { NOT_SET, InSync, Failed, InProgress, Pending, Detached };

namespace StatusTypeMapper {
AWS_SECRETSMANAGER_API StatusType GetStatusTypeForName(const Aws::String& name);

AWS_SECRETSMANAGER_API Aws::String GetNameForStatusType(StatusType value);
}  // namespace StatusTypeMapper
}  // namespace Model
}  // namespace SecretsManager
}  // namespace Aws
