/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_Core_EXPORTS.h"
#include "aws_core_utils_memory_stl_AWSString.h"

namespace Aws
{
namespace Environment
{
    /**
    * shim for getenv
    */
    AWS_CORE_API Aws::String GetEnv(const char* name);

} // namespace Environment
} // namespace Aws

