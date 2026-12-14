/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_cognito_identity_CognitoIdentityClient.h"
#include "aws_core_utils_Waiter.h"
#include "aws_core_utils_memory_AWSMemory.h"

#include <algorithm>

namespace Aws {
namespace CognitoIdentity {

template <typename DerivedClient = CognitoIdentityClient>
class CognitoIdentityWaiter {
 public:
};
}  // namespace CognitoIdentity
}  // namespace Aws
