/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "smithy_identity_identity_AwsBearerTokenIdentity.h"

namespace smithy {
inline const Aws::String &AwsBearerTokenIdentity::token() const { return m_token; }

inline Aws::Crt::Optional<AwsIdentity::DateTime>
AwsBearerTokenIdentity::expiration() const
{
    return m_expiration;
}
}