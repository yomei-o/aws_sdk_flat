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
enum class MultipartUploadStatus { NOT_SET, IN_PROGRESS, COMPLETED };

namespace MultipartUploadStatusMapper {
AWS_S3_API MultipartUploadStatus GetMultipartUploadStatusForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForMultipartUploadStatus(MultipartUploadStatus value);
}  // namespace MultipartUploadStatusMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
