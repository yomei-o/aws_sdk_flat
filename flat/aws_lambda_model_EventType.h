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
enum class EventType {
  NOT_SET,
  ExecutionStarted,
  ExecutionSucceeded,
  ExecutionFailed,
  ExecutionTimedOut,
  ExecutionStopped,
  ContextStarted,
  ContextSucceeded,
  ContextFailed,
  WaitStarted,
  WaitSucceeded,
  WaitCancelled,
  StepStarted,
  StepSucceeded,
  StepFailed,
  ChainedInvokeStarted,
  ChainedInvokeSucceeded,
  ChainedInvokeFailed,
  ChainedInvokeTimedOut,
  ChainedInvokeStopped,
  CallbackStarted,
  CallbackSucceeded,
  CallbackFailed,
  CallbackTimedOut,
  InvocationCompleted,
  ExecutionPaused,
  ExecutionResumed
};

namespace EventTypeMapper {
AWS_LAMBDA_API EventType GetEventTypeForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForEventType(EventType value);
}  // namespace EventTypeMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
