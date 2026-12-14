/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_Waiter.h"
#include "aws_core_utils_memory_AWSMemory.h"
#include "aws_secretsmanager_SecretsManagerClient.h"

#include <algorithm>

namespace Aws {
namespace SecretsManager {

template <typename DerivedClient = SecretsManagerClient>
class SecretsManagerWaiter {
 public:
};
}  // namespace SecretsManager
}  // namespace Aws
