/* aws_sdk_flat: generated/src/aws-cpp-sdk-sqs/source/model/SendMessageBatchRequestEntry.cpp */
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
#line 1 "aws_cpp_sdk_sqs_model_SendMessageBatchRequestEntry.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_sqs_model_SendMessageBatchRequestEntry.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace SQS {
namespace Model {

SendMessageBatchRequestEntry::SendMessageBatchRequestEntry(JsonView jsonValue) { *this = jsonValue; }

SendMessageBatchRequestEntry& SendMessageBatchRequestEntry::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MessageBody")) {
    m_messageBody = jsonValue.GetString("MessageBody");
    m_messageBodyHasBeenSet = true;
  }
  if (jsonValue.ValueExists("DelaySeconds")) {
    m_delaySeconds = jsonValue.GetInteger("DelaySeconds");
    m_delaySecondsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MessageAttributes")) {
    Aws::Map<Aws::String, JsonView> messageAttributesJsonMap = jsonValue.GetObject("MessageAttributes").GetAllObjects();
    for (auto& messageAttributesItem : messageAttributesJsonMap) {
      m_messageAttributes[messageAttributesItem.first] = messageAttributesItem.second.AsObject();
    }
    m_messageAttributesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MessageSystemAttributes")) {
    Aws::Map<Aws::String, JsonView> messageSystemAttributesJsonMap = jsonValue.GetObject("MessageSystemAttributes").GetAllObjects();
    for (auto& messageSystemAttributesItem : messageSystemAttributesJsonMap) {
      m_messageSystemAttributes[MessageSystemAttributeNameForSendsMapper::GetMessageSystemAttributeNameForSendsForName(
          messageSystemAttributesItem.first)] = messageSystemAttributesItem.second.AsObject();
    }
    m_messageSystemAttributesHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MessageDeduplicationId")) {
    m_messageDeduplicationId = jsonValue.GetString("MessageDeduplicationId");
    m_messageDeduplicationIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("MessageGroupId")) {
    m_messageGroupId = jsonValue.GetString("MessageGroupId");
    m_messageGroupIdHasBeenSet = true;
  }
  return *this;
}

JsonValue SendMessageBatchRequestEntry::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_messageBodyHasBeenSet) {
    payload.WithString("MessageBody", m_messageBody);
  }

  if (m_delaySecondsHasBeenSet) {
    payload.WithInteger("DelaySeconds", m_delaySeconds);
  }

  if (m_messageAttributesHasBeenSet) {
    JsonValue messageAttributesJsonMap;
    for (auto& messageAttributesItem : m_messageAttributes) {
      messageAttributesJsonMap.WithObject(messageAttributesItem.first, messageAttributesItem.second.Jsonize());
    }
    payload.WithObject("MessageAttributes", std::move(messageAttributesJsonMap));
  }

  if (m_messageSystemAttributesHasBeenSet) {
    JsonValue messageSystemAttributesJsonMap;
    for (auto& messageSystemAttributesItem : m_messageSystemAttributes) {
      messageSystemAttributesJsonMap.WithObject(
          MessageSystemAttributeNameForSendsMapper::GetNameForMessageSystemAttributeNameForSends(messageSystemAttributesItem.first),
          messageSystemAttributesItem.second.Jsonize());
    }
    payload.WithObject("MessageSystemAttributes", std::move(messageSystemAttributesJsonMap));
  }

  if (m_messageDeduplicationIdHasBeenSet) {
    payload.WithString("MessageDeduplicationId", m_messageDeduplicationId);
  }

  if (m_messageGroupIdHasBeenSet) {
    payload.WithString("MessageGroupId", m_messageGroupId);
  }

  return payload;
}

}  // namespace Model
}  // namespace SQS
}  // namespace Aws
