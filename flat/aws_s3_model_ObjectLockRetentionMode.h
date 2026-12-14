/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_s3_S3_EXPORTS.h"

namespace Aws {
namespace S3 {
namespace Model {
enum class ObjectLockRetentionMode { NOT_SET, GOVERNANCE, COMPLIANCE };

namespace ObjectLockRetentionModeMapper {
AWS_S3_API ObjectLockRetentionMode GetObjectLockRetentionModeForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForObjectLockRetentionMode(ObjectLockRetentionMode value);
}  // namespace ObjectLockRetentionModeMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
