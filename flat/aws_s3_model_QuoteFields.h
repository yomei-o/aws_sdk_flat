/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_s3_S3_EXPORTS.h"

namespace Aws {
namespace S3 {
namespace Model {
enum class QuoteFields { NOT_SET, ALWAYS, ASNEEDED };

namespace QuoteFieldsMapper {
AWS_S3_API QuoteFields GetQuoteFieldsForName(const Aws::String& name);

AWS_S3_API Aws::String GetNameForQuoteFields(QuoteFields value);
}  // namespace QuoteFieldsMapper
}  // namespace Model
}  // namespace S3
}  // namespace Aws
