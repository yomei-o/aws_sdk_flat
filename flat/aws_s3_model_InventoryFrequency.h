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
enum class InventoryFrequency { NOT_SET, Daily, Weekly };

namespace InventoryFrequencyMapper {
AWS_S3_API InventoryFrequency GetInventoryFrequencyForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForInventoryFrequency(InventoryFrequency value);
}  // namespace InventoryFrequencyMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
