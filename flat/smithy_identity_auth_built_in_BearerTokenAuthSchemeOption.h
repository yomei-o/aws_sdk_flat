/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include "smithy_Smithy_EXPORTS.h"
#include "smithy_identity_auth_AuthSchemeOption.h"

namespace smithy
{
    struct BearerTokenAuthSchemeOption
    {
        static SMITHY_API AuthSchemeOption bearerTokenAuthSchemeOption;
    };
} // namespace smithy