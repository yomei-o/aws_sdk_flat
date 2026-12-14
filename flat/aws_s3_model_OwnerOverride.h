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
enum class OwnerOverride { NOT_SET, Destination };

namespace OwnerOverrideMapper {
AWS_S3_API OwnerOverride GetOwnerOverrideForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForOwnerOverride(OwnerOverride value);
}  // namespace OwnerOverrideMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
