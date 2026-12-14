/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_sqs_SQS_EXPORTS.h"

namespace Aws {
namespace SQS {
namespace Model {
enum class MessageSystemAttributeName {
  NOT_SET,
  All,
  SenderId,
  SentTimestamp,
  ApproximateReceiveCount,
  ApproximateFirstReceiveTimestamp,
  SequenceNumber,
  MessageDeduplicationId,
  MessageGroupId,
  AWSTraceHeader,
  DeadLetterQueueSourceArn
};

namespace MessageSystemAttributeNameMapper {
AWS_SQS_API MessageSystemAttributeName GetMessageSystemAttributeNameForName(const Aws::String& name);

AWS_SQS_API Aws::String GetNameForMessageSystemAttributeName(MessageSystemAttributeName value);
}  // namespace MessageSystemAttributeNameMapper
}  // namespace Model
}  // namespace SQS
}  // namespace Aws
