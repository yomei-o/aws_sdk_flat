/* aws_sdk_flat: generated/src/aws-cpp-sdk-sqs/source/model/ReceiveMessageRequest.cpp */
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
#line 1 "aws_cpp_sdk_sqs_model_ReceiveMessageRequest.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_sqs_model_ReceiveMessageRequest.h"

#include <utility>

using namespace Aws::SQS::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String ReceiveMessageRequest::SerializePayload() const {
  JsonValue payload;

  if (m_queueUrlHasBeenSet) {
    payload.WithString("QueueUrl", m_queueUrl);
  }

  if (m_messageSystemAttributeNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> messageSystemAttributeNamesJsonList(m_messageSystemAttributeNames.size());
    for (unsigned messageSystemAttributeNamesIndex = 0; messageSystemAttributeNamesIndex < messageSystemAttributeNamesJsonList.GetLength();
         ++messageSystemAttributeNamesIndex) {
      messageSystemAttributeNamesJsonList[messageSystemAttributeNamesIndex].AsString(
          MessageSystemAttributeNameMapper::GetNameForMessageSystemAttributeName(
              m_messageSystemAttributeNames[messageSystemAttributeNamesIndex]));
    }
    payload.WithArray("MessageSystemAttributeNames", std::move(messageSystemAttributeNamesJsonList));
  }

  if (m_messageAttributeNamesHasBeenSet) {
    Aws::Utils::Array<JsonValue> messageAttributeNamesJsonList(m_messageAttributeNames.size());
    for (unsigned messageAttributeNamesIndex = 0; messageAttributeNamesIndex < messageAttributeNamesJsonList.GetLength();
         ++messageAttributeNamesIndex) {
      messageAttributeNamesJsonList[messageAttributeNamesIndex].AsString(m_messageAttributeNames[messageAttributeNamesIndex]);
    }
    payload.WithArray("MessageAttributeNames", std::move(messageAttributeNamesJsonList));
  }

  if (m_maxNumberOfMessagesHasBeenSet) {
    payload.WithInteger("MaxNumberOfMessages", m_maxNumberOfMessages);
  }

  if (m_visibilityTimeoutHasBeenSet) {
    payload.WithInteger("VisibilityTimeout", m_visibilityTimeout);
  }

  if (m_waitTimeSecondsHasBeenSet) {
    payload.WithInteger("WaitTimeSeconds", m_waitTimeSeconds);
  }

  if (m_receiveRequestAttemptIdHasBeenSet) {
    payload.WithString("ReceiveRequestAttemptId", m_receiveRequestAttemptId);
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection ReceiveMessageRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AmazonSQS.ReceiveMessage"));
  return headers;
}
