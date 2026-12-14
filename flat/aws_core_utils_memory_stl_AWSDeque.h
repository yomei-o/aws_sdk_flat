/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_Core_EXPORTS.h"

#include "aws_core_utils_memory_stl_AWSAllocator.h"

#include <deque>

namespace Aws
{

template< typename T > using Deque = std::deque< T, Aws::Allocator< T > >;

} // namespace Aws
