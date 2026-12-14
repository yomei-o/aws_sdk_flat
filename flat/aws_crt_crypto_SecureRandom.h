#pragma once
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_crt_Exports.h"
#include "aws_crt_Types.h"

namespace Aws
{
    namespace Crt
    {
        namespace Crypto
        {
            bool AWS_CRT_CPP_API GenerateRandomBytes(ByteBuf &output, size_t lengthToGenerate);
        }
    } // namespace Crt
} // namespace Aws
