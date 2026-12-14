/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_sns_SNS_EXPORTS.h"

namespace Aws {
namespace SNS {
namespace Model {
enum class RouteType { NOT_SET, Transactional, Promotional, Premium };

namespace RouteTypeMapper {
AWS_SNS_API RouteType GetRouteTypeForName(const Aws::String& name);

AWS_SNS_API Aws::String GetNameForRouteType(RouteType value);
}  // namespace RouteTypeMapper
}  // namespace Model
}  // namespace SNS
}  // namespace Aws
