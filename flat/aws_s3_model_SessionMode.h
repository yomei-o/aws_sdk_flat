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
enum class SessionMode { NOT_SET, ReadOnly, ReadWrite };

namespace SessionModeMapper {
AWS_S3_API SessionMode GetSessionModeForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForSessionMode(SessionMode value);
}  // namespace SessionModeMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
