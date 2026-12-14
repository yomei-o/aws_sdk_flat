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
enum class LastUpdateStatusReasonCode {
  NOT_SET,
  EniLimitExceeded,
  InsufficientRolePermissions,
  InvalidConfiguration,
  InternalError,
  SubnetOutOfIPAddresses,
  InvalidSubnet,
  InvalidSecurityGroup,
  ImageDeleted,
  ImageAccessDenied,
  InvalidImage,
  KMSKeyAccessDenied,
  KMSKeyNotFound,
  InvalidStateKMSKey,
  DisabledKMSKey,
  EFSIOError,
  EFSMountConnectivityError,
  EFSMountFailure,
  EFSMountTimeout,
  InvalidRuntime,
  InvalidZipFileException,
  FunctionError,
  ServiceQuotaExceededException,
  VcpuLimitExceeded,
  CapacityProviderScalingLimitExceeded,
  InsufficientCapacity,
  EC2RequestLimitExceeded,
  FunctionError_InitTimeout,
  FunctionError_RuntimeInitError,
  FunctionError_ExtensionInitError,
  FunctionError_InvalidEntryPoint,
  FunctionError_InvalidWorkingDirectory,
  FunctionError_PermissionDenied,
  FunctionError_TooManyExtensions,
  FunctionError_InitResourceExhausted,
  DisallowedByVpcEncryptionControl,
  IncompatibleAcceleratorInstanceTypes,
  DependencyError
};

namespace LastUpdateStatusReasonCodeMapper {
AWS_LAMBDA_API LastUpdateStatusReasonCode GetLastUpdateStatusReasonCodeForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForLastUpdateStatusReasonCode(LastUpdateStatusReasonCode value);
}  // namespace LastUpdateStatusReasonCodeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
