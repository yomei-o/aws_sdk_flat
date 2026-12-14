/* aws_sdk_flat: generated/src/aws-cpp-sdk-dynamodb/source/model/ProvisionedThroughputDescription.cpp */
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
#line 1 "aws_cpp_sdk_dynamodb_model_ProvisionedThroughputDescription.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_dynamodb_model_ProvisionedThroughputDescription.h"

#include <utility>

using namespace Aws::Utils::Json;
using namespace Aws::Utils;

namespace Aws {
namespace DynamoDB {
namespace Model {

ProvisionedThroughputDescription::ProvisionedThroughputDescription(JsonView jsonValue) { *this = jsonValue; }

ProvisionedThroughputDescription& ProvisionedThroughputDescription::operator=(JsonView jsonValue) {
  if (jsonValue.ValueExists("LastIncreaseDateTime")) {
    m_lastIncreaseDateTime = jsonValue.GetDouble("LastIncreaseDateTime");
    m_lastIncreaseDateTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("LastDecreaseDateTime")) {
    m_lastDecreaseDateTime = jsonValue.GetDouble("LastDecreaseDateTime");
    m_lastDecreaseDateTimeHasBeenSet = true;
  }
  if (jsonValue.ValueExists("NumberOfDecreasesToday")) {
    m_numberOfDecreasesToday = jsonValue.GetInt64("NumberOfDecreasesToday");
    m_numberOfDecreasesTodayHasBeenSet = true;
  }
  if (jsonValue.ValueExists("ReadCapacityUnits")) {
    m_readCapacityUnits = jsonValue.GetInt64("ReadCapacityUnits");
    m_readCapacityUnitsHasBeenSet = true;
  }
  if (jsonValue.ValueExists("WriteCapacityUnits")) {
    m_writeCapacityUnits = jsonValue.GetInt64("WriteCapacityUnits");
    m_writeCapacityUnitsHasBeenSet = true;
  }
  return *this;
}

JsonValue ProvisionedThroughputDescription::Jsonize() const {
  JsonValue payload;

  if (m_lastIncreaseDateTimeHasBeenSet) {
    payload.WithDouble("LastIncreaseDateTime", m_lastIncreaseDateTime.SecondsWithMSPrecision());
  }

  if (m_lastDecreaseDateTimeHasBeenSet) {
    payload.WithDouble("LastDecreaseDateTime", m_lastDecreaseDateTime.SecondsWithMSPrecision());
  }

  if (m_numberOfDecreasesTodayHasBeenSet) {
    payload.WithInt64("NumberOfDecreasesToday", m_numberOfDecreasesToday);
  }

  if (m_readCapacityUnitsHasBeenSet) {
    payload.WithInt64("ReadCapacityUnits", m_readCapacityUnits);
  }

  if (m_writeCapacityUnitsHasBeenSet) {
    payload.WithInt64("WriteCapacityUnits", m_writeCapacityUnits);
  }

  return payload;
}

}  // namespace Model
}  // namespace DynamoDB
}  // namespace Aws
