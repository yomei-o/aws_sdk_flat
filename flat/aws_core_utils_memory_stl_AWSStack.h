/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_Core_EXPORTS.h"

#include "aws_core_utils_memory_stl_AWSAllocator.h"
#include "aws_core_utils_memory_stl_AWSDeque.h"

#include <deque>
#include <stack>

namespace Aws
{

template< typename T > using Stack = std::stack< T, Deque< T > >;

} // namespace Aws
