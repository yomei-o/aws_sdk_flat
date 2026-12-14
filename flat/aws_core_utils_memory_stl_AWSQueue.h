/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_Core_EXPORTS.h"

#include "aws_core_utils_memory_stl_AWSAllocator.h"
#include "aws_core_utils_memory_stl_AWSDeque.h"

#include <deque>
#include <queue>

namespace Aws
{

template< typename T > using Queue = std::queue< T, Deque< T > >;

} // namespace Aws
