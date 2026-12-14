/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_Waiter.h"
#include "aws_core_utils_memory_AWSMemory.h"
#include "aws_sns_SNSClient.h"

#include <algorithm>

namespace Aws {
namespace SNS {

template <typename DerivedClient = SNSClient>
class SNSWaiter {
 public:
};
}  // namespace SNS
}  // namespace Aws
