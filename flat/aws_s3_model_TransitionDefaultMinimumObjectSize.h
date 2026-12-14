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
enum class TransitionDefaultMinimumObjectSize { NOT_SET, varies_by_storage_class, all_storage_classes_128K };

namespace TransitionDefaultMinimumObjectSizeMapper {
AWS_S3_API TransitionDefaultMinimumObjectSize GetTransitionDefaultMinimumObjectSizeForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForTransitionDefaultMinimumObjectSize(TransitionDefaultMinimumObjectSize value);
}  // namespace TransitionDefaultMinimumObjectSizeMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
