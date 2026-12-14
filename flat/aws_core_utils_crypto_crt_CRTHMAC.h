/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_crypto_MD5.h"
#include "aws_core_utils_crypto_Sha1.h"
#include "aws_core_utils_crypto_Sha256.h"
#include "aws_core_utils_crypto_Sha256HMAC.h"

#include "aws_crt_crypto_HMAC.h"

namespace Aws
{
    namespace Utils
    {
        namespace Crypto
        {
            class AWS_CORE_API CRTSha256Hmac : public HMAC
            {
            public:
                HashResult Calculate(const Aws::Utils::ByteBuffer& toSign, const Aws::Utils::ByteBuffer& secret) override;
            };
        }
    }
}
