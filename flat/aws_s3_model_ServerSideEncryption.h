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
enum class ServerSideEncryption { NOT_SET, AES256, aws_fsx, aws_backup, aws_kms, aws_kms_dsse };

namespace ServerSideEncryptionMapper {
AWS_S3_API ServerSideEncryption GetServerSideEncryptionForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForServerSideEncryption(ServerSideEncryption value);
}  // namespace ServerSideEncryptionMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
