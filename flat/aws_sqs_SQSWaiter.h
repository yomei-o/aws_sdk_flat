/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_Waiter.h"
#include "aws_core_utils_memory_AWSMemory.h"
#include "aws_sqs_SQSClient.h"

#include <algorithm>

namespace Aws {
namespace SQS {

template <typename DerivedClient = SQSClient>
class SQSWaiter {
 public:
};
}  // namespace SQS
}  // namespace Aws
