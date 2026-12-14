/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_Waiter.h"
#include "aws_core_utils_memory_AWSMemory.h"
#include "aws_sts_STSClient.h"

#include <algorithm>

namespace Aws {
namespace STS {

template <typename DerivedClient = STSClient>
class STSWaiter {
 public:
};
}  // namespace STS
}  // namespace Aws
