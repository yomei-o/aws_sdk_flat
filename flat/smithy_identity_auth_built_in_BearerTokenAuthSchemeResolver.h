/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include "smithy_identity_auth_AuthSchemeResolverBase.h"
#include "smithy_identity_auth_built_in_BearerTokenAuthSchemeOption.h"

namespace smithy
{
template <typename ServiceAuthSchemeParametersT =
              DefaultAuthSchemeResolverParameters>
class BearerTokenAuthSchemeResolver
    : public AuthSchemeResolverBase<ServiceAuthSchemeParametersT>
{
  public:
    using ServiceAuthSchemeParameters = ServiceAuthSchemeParametersT;
    virtual ~BearerTokenAuthSchemeResolver() = default;

    Aws::Vector<AuthSchemeOption> resolveAuthScheme(
        const ServiceAuthSchemeParameters &identityProperties) override
    {
        AWS_UNREFERENCED_PARAM(identityProperties);
        return {BearerTokenAuthSchemeOption::bearerTokenAuthSchemeOption};
    }
};
} // namespace smithy