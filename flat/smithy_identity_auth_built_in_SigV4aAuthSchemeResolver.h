/**
* Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include "smithy_identity_auth_AuthSchemeResolverBase.h"
#include "smithy_identity_auth_built_in_SigV4aAuthSchemeOption.h"


namespace smithy {
    template<typename ServiceAuthSchemeParametersT = DefaultAuthSchemeResolverParameters>
    class SigV4aAuthSchemeResolver : public AuthSchemeResolverBase<ServiceAuthSchemeParametersT>
    {
    public:
        using ServiceAuthSchemeParameters = ServiceAuthSchemeParametersT;
        virtual ~SigV4aAuthSchemeResolver() = default;

        Aws::Vector<AuthSchemeOption> resolveAuthScheme(const ServiceAuthSchemeParameters& identityProperties) override
        {
            AWS_UNREFERENCED_PARAM(identityProperties);
            return {SigV4aAuthSchemeOption::sigV4aAuthSchemeOption};
        }
    };
}