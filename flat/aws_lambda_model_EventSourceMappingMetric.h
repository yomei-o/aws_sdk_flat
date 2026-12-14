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
enum class EventSourceMappingMetric { NOT_SET, EventCount, ErrorCount, KafkaMetrics };

namespace EventSourceMappingMetricMapper {
AWS_LAMBDA_API EventSourceMappingMetric GetEventSourceMappingMetricForName(const Aws::String& name);

AWS_LAMBDA_API Aws::String GetNameForEventSourceMappingMetric(EventSourceMappingMetric value);
}  // namespace EventSourceMappingMetricMapper
}  // namespace Model
}  // namespace Lambda
}  // namespace Aws
