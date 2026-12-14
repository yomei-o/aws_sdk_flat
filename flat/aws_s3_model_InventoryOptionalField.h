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
enum class InventoryOptionalField {
  NOT_SET,
  Size,
  LastModifiedDate,
  StorageClass,
  ETag,
  IsMultipartUploaded,
  ReplicationStatus,
  EncryptionStatus,
  ObjectLockRetainUntilDate,
  ObjectLockMode,
  ObjectLockLegalHoldStatus,
  ObjectLockEventHoldStatus,
  ObjectLockEventHoldDuration,
  IntelligentTieringAccessTier,
  BucketKeyStatus,
  ChecksumAlgorithm,
  ObjectAccessControlList,
  ObjectOwner,
  LifecycleExpirationDate,
  IntelligentTieringReferenceDate
};

namespace InventoryOptionalFieldMapper {
AWS_S3_API InventoryOptionalField GetInventoryOptionalFieldForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForInventoryOptionalField(InventoryOptionalField value);
}  // namespace InventoryOptionalFieldMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
