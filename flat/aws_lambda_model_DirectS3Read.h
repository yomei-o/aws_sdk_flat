/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_lambda_Lambda_EXPORTS.h"

namespace Aws {
namespace Lambda {
namespace Model {
enum class DirectS3Read { NOT_SET, ENABLED, DISABLED, AUTO };

namespace DirectS3ReadMapper {
AWS_LAMBDA_API DirectS3Read GetDirectS3ReadForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForDirectS3Read(DirectS3Read value);
}  // namespace DirectS3ReadMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
