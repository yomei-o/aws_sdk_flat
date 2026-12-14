/* aws_sdk_flat: generated/src/aws-cpp-sdk-sqs/source/model/ListMessageMoveTasksResultEntry.cpp */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__MINGW32__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__linux__)
#ifndef AWS_ENABLE_EPOLL
#define AWS_ENABLE_EPOLL 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_PATHCONF
#define HAS_PATHCONF 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_LINUX
#define PLATFORM_LINUX 1
#endif
#ifndef AWS_SDK_USE_CRT_HTTP
#define AWS_SDK_USE_CRT_HTTP 1
#endif
#ifndef HAVE_H2_CLIENT
#define HAVE_H2_CLIENT 1
#endif
#endif
#line 1 "aws_cpp_sdk_sqs_model_ListMessageMoveTasksResultEntry.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_sqs_model_ListMessageMoveTasksResultEntry.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SQS {
namespace Model {

ListMessageMoveTasksResultEntry::ListMessageMoveTasksResultEntry(JsonView jsonValue) { *this = jsonValue; }

ListMessageMoveTasksResultEntry& ListMessageMoveTasksResultEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("TaskHandle")) {
    m_taskHandle = jsonValue.GetString("TaskHandle");
    m_taskHandleHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Status")) {
    m_status = jsonValue.GetString("Status");
    m_statusHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SourceArn")) {
    m_sourceArn = jsonValue.GetString("SourceArn");
    m_sourceArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DestinationArn")) {
    m_destinationArn = jsonValue.GetString("DestinationArn");
    m_destinationArnHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MaxNumberOfMessagesPerSecond")) {
    m_maxNumberOfMessagesPerSecond = jsonValue.GetInteger("MaxNumberOfMessagesPerSecond");
    m_maxNumberOfMessagesPerSecondHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApproximateNumberOfMessagesMoved")) {
    m_approximateNumberOfMessagesMoved = jsonValue.GetInt64("ApproximateNumberOfMessagesMoved");
    m_approximateNumberOfMessagesMovedHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ApproximateNumberOfMessagesToMove")) {
    m_approximateNumberOfMessagesToMove = jsonValue.GetInt64("ApproximateNumberOfMessagesToMove");
    m_approximateNumberOfMessagesToMoveHasBeenSet = true;
  }
  if (jsonValue.ValueExists("FailureReason")) {
    m_failureReason = jsonValue.GetString("FailureReason");
    m_failureReasonHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StartedTimestamp")) {
    m_startedTimestamp = jsonValue.GetInt64("StartedTimestamp");
    m_startedTimestampHasBeenSet = true;
  }
  return *this;
}

JsonValue ListMessageMoveTasksResultEntry::Jsonize() const {
  JsonValue payload;

  if (m_taskHandleHasBeenSet) {
    payload.WithString("TaskHandle", m_taskHandle);
  }

  if (m_statusHasBeenSet) {
    payload.WithString("Status", m_status);
  }

  if (m_sourceArnHasBeenSet) {
    payload.WithString("SourceArn", m_sourceArn);
  }

  if (m_destinationArnHasBeenSet) {
    payload.WithString("DestinationArn", m_destinationArn);
  }

  if (m_maxNumberOfMessagesPerSecondHasBeenSet) {
    payload.WithInteger("MaxNumberOfMessagesPerSecond", m_maxNumberOfMessagesPerSecond);
  }

  if (m_approximateNumberOfMessagesMovedHasBeenSet) {
    payload.WithInt64("ApproximateNumberOfMessagesMoved", m_approximateNumberOfMessagesMoved);
  }

  if (m_approximateNumberOfMessagesToMoveHasBeenSet) {
    payload.WithInt64("ApproximateNumberOfMessagesToMove", m_approximateNumberOfMessagesToMove);
  }

  if (m_failureReasonHasBeenSet) {
    payload.WithString("FailureReason", m_failureReason);
  }

  if (m_startedTimestampHasBeenSet) {
    payload.WithInt64("StartedTimestamp", m_startedTimestamp);
  }

  return payload;
}

}  // namespace Model
}  // namespace SQS
}  // namespace Aws
