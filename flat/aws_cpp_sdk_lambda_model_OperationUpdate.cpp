/* aws_sdk_flat: generated/src/aws-cpp-sdk-lambda/source/model/OperationUpdate.cpp */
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
#line 1 "aws_cpp_sdk_lambda_model_OperationUpdate.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_lambda_model_OperationUpdate.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace Lambda {
namespace Model {

OperationUpdate::OperationUpdate(JsonView jsonValue) { *this = jsonValue; }

OperationUpdate& OperationUpdate::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("Id")) {
    m_id = jsonValue.GetString("Id");
    m_idHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ParentId")) {
    m_parentId = jsonValue.GetString("ParentId");
    m_parentIdHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Name")) {
    m_name = jsonValue.GetString("Name");
    m_nameHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Type")) {
    m_type = OperationTypeMapper::GetOperationTypeForName(jsonValue.GetString("Type"));
    m_typeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("SubType")) {
    m_subType = jsonValue.GetString("SubType");
    m_subTypeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Action")) {
    m_action = OperationActionMapper::GetOperationActionForName(jsonValue.GetString("Action"));
    m_actionHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Payload")) {
    m_payload = jsonValue.GetString("Payload");
    m_payloadHasBeenSet = true;
  }
  if (jsonValue.ValueExists("Error")) {
    m_error = jsonValue.GetObject("Error");
    m_errorHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ContextOptions")) {
    m_contextOptions = jsonValue.GetObject("ContextOptions");
    m_contextOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("StepOptions")) {
    m_stepOptions = jsonValue.GetObject("StepOptions");
    m_stepOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WaitOptions")) {
    m_waitOptions = jsonValue.GetObject("WaitOptions");
    m_waitOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("CallbackOptions")) {
    m_callbackOptions = jsonValue.GetObject("CallbackOptions");
    m_callbackOptionsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ChainedInvokeOptions")) {
    m_chainedInvokeOptions = jsonValue.GetObject("ChainedInvokeOptions");
    m_chainedInvokeOptionsHasBeenSet = true;
  }
  return *this;
}

JsonValue OperationUpdate::Jsonize() const {
  JsonValue payload;

  if (m_idHasBeenSet) {
    payload.WithString("Id", m_id);
  }

  if (m_parentIdHasBeenSet) {
    payload.WithString("ParentId", m_parentId);
  }

  if (m_nameHasBeenSet) {
    payload.WithString("Name", m_name);
  }

  if (m_typeHasBeenSet) {
    payload.WithString("Type", OperationTypeMapper::GetNameForOperationType(m_type));
  }

  if (m_subTypeHasBeenSet) {
    payload.WithString("SubType", m_subType);
  }

  if (m_actionHasBeenSet) {
    payload.WithString("Action", OperationActionMapper::GetNameForOperationAction(m_action));
  }

  if (m_payloadHasBeenSet) {
    payload.WithString("Payload", m_payload);
  }

  if (m_errorHasBeenSet) {
    payload.WithObject("Error", m_error.Jsonize());
  }

  if (m_contextOptionsHasBeenSet) {
    payload.WithObject("ContextOptions", m_contextOptions.Jsonize());
  }

  if (m_stepOptionsHasBeenSet) {
    payload.WithObject("StepOptions", m_stepOptions.Jsonize());
  }

  if (m_waitOptionsHasBeenSet) {
    payload.WithObject("WaitOptions", m_waitOptions.Jsonize());
  }

  if (m_callbackOptionsHasBeenSet) {
    payload.WithObject("CallbackOptions", m_callbackOptions.Jsonize());
  }

  if (m_chainedInvokeOptionsHasBeenSet) {
    payload.WithObject("ChainedInvokeOptions", m_chainedInvokeOptions.Jsonize());
  }

  return payload;
}

}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
