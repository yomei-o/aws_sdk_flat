/* aws_sdk_flat: generated/src/aws-cpp-sdk-sqs/source/model/MessageSystemAttributeName.cpp */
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
#line 1 "aws_cpp_sdk_sqs_model_MessageSystemAttributeName.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_Globals.h"
#include "aws_core_utils_EnumParseOverflowContainer.h"
#include "aws_core_utils_HashingUtils.h"
#include "aws_sqs_model_MessageSystemAttributeName.h"

using namespace Aws::Utils;

namespace Aws {
namespace SQS {
namespace Model {
namespace MessageSystemAttributeNameMapper {

static const int All_HASH = HashingUtils::HashString("All");
static const int SenderId_HASH = HashingUtils::HashString("SenderId");
static const int SentTimestamp_HASH = HashingUtils::HashString("SentTimestamp");
static const int ApproximateReceiveCount_HASH = HashingUtils::HashString("ApproximateReceiveCount");
static const int ApproximateFirstReceiveTimestamp_HASH = HashingUtils::HashString("ApproximateFirstReceiveTimestamp");
static const int SequenceNumber_HASH = HashingUtils::HashString("SequenceNumber");
static const int MessageDeduplicationId_HASH = HashingUtils::HashString("MessageDeduplicationId");
static const int MessageGroupId_HASH = HashingUtils::HashString("MessageGroupId");
static const int AWSTraceHeader_HASH = HashingUtils::HashString("AWSTraceHeader");
static const int DeadLetterQueueSourceArn_HASH = HashingUtils::HashString("DeadLetterQueueSourceArn");

MessageSystemAttributeName GetMessageSystemAttributeNameForName(const Aws::String& name) {
  int hashCode = HashingUtils::HashString(name.c_str());
  if (hashCode == All_HASH) {
    return MessageSystemAttributeName::All;
  } else if (hashCode == SenderId_HASH) {
    return MessageSystemAttributeName::SenderId;
  } else if (hashCode == SentTimestamp_HASH) {
    return MessageSystemAttributeName::SentTimestamp;
  } else if (hashCode == ApproximateReceiveCount_HASH) {
    return MessageSystemAttributeName::ApproximateReceiveCount;
  } else if (hashCode == ApproximateFirstReceiveTimestamp_HASH) {
    return MessageSystemAttributeName::ApproximateFirstReceiveTimestamp;
  } else if (hashCode == SequenceNumber_HASH) {
    return MessageSystemAttributeName::SequenceNumber;
  } else if (hashCode == MessageDeduplicationId_HASH) {
    return MessageSystemAttributeName::MessageDeduplicationId;
  } else if (hashCode == MessageGroupId_HASH) {
    return MessageSystemAttributeName::MessageGroupId;
  } else if (hashCode == AWSTraceHeader_HASH) {
    return MessageSystemAttributeName::AWSTraceHeader;
  } else if (hashCode == DeadLetterQueueSourceArn_HASH) {
    return MessageSystemAttributeName::DeadLetterQueueSourceArn;
  }
  EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
  if (overflowContainer) {
    overflowContainer->StoreOverflow(hashCode, name);
    return static_cast<MessageSystemAttributeName>(hashCode);
  }

  return MessageSystemAttributeName::NOT_SET;
}

Aws::String GetNameForMessageSystemAttributeName(MessageSystemAttributeName enumValue) {
  switch (enumValue) {
    case MessageSystemAttributeName::NOT_SET:
      return {};
    case MessageSystemAttributeName::All:
      return "All";
    case MessageSystemAttributeName::SenderId:
      return "SenderId";
    case MessageSystemAttributeName::SentTimestamp:
      return "SentTimestamp";
    case MessageSystemAttributeName::ApproximateReceiveCount:
      return "ApproximateReceiveCount";
    case MessageSystemAttributeName::ApproximateFirstReceiveTimestamp:
      return "ApproximateFirstReceiveTimestamp";
    case MessageSystemAttributeName::SequenceNumber:
      return "SequenceNumber";
    case MessageSystemAttributeName::MessageDeduplicationId:
      return "MessageDeduplicationId";
    case MessageSystemAttributeName::MessageGroupId:
      return "MessageGroupId";
    case MessageSystemAttributeName::AWSTraceHeader:
      return "AWSTraceHeader";
    case MessageSystemAttributeName::DeadLetterQueueSourceArn:
      return "DeadLetterQueueSourceArn";
    default:
      EnumParseOverflowContainer* overflowContainer = Aws::GetEnumOverflowContainer();
      if (overflowContainer) {
        return overflowContainer->RetrieveOverflow(static_cast<int>(enumValue));
      }

      return {};
  }
}

}  // namespace MessageSystemAttributeNameMapper
}  // namespace Model
}  // namespace SQS
}  // namespace Aws
