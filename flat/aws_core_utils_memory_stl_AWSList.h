/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_Core_EXPORTS.h"

#include "aws_core_utils_memory_stl_AWSAllocator.h"

#include <list>

namespace Aws
{

template< typename T > using List = std::list< T, Aws::Allocator< T > >;

} // namespace Aws
