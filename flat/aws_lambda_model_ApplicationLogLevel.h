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
enum class ApplicationLogLevel { NOT_SET, TRACE, DEBUG_, INFO, WARN, ERROR_, FATAL };

namespace ApplicationLogLevelMapper {
AWS_LAMBDA_API ApplicationLogLevel GetApplicationLogLevelForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForApplicationLogLevel(ApplicationLogLevel value);
}  // namespace ApplicationLogLevelMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
