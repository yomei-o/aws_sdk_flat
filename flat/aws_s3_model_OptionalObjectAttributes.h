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
enum class OptionalObjectAttributes { NOT_SET, RestoreStatus };

namespace OptionalObjectAttributesMapper {
AWS_S3_API OptionalObjectAttributes GetOptionalObjectAttributesForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForOptionalObjectAttributes(OptionalObjectAttributes value);
}  // namespace OptionalObjectAttributesMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
