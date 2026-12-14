/**
* Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include "smithy_identity_auth_AuthScheme.h"
#include "smithy_identity_auth_built_in_SigV4aAuthSchemeOption.h"

#include "smithy_identity_resolver_built_in_DefaultAwsCredentialIdentityResolver.h"

#include "smithy_identity_identity_AwsCredentialIdentityBase.h"
#include "smithy_identity_signer_built_in_SigV4aSigner.h"


namespace smithy {
    constexpr char SIGV4A[] = "aws.auth#sigv4a";


    class SigV4aAuthScheme : public AuthScheme<AwsCredentialIdentityBase>
    {
    public:
        using AwsCredentialIdentityResolverT = IdentityResolverBase<IdentityT>;
        using AwsCredentialSignerT = AwsSignerBase<IdentityT>;
        using SigV4aAuthSchemeParameters = DefaultAuthSchemeResolverParameters;

        //This allows to override the identity resolver
        explicit SigV4aAuthScheme(std::shared_ptr<AwsCredentialIdentityResolverT> identityResolver,
                                  const Aws::String& serviceName,
                                  const Aws::String& region)
            : AuthScheme(SIGV4A),
            m_identityResolver{identityResolver},
            m_signer{Aws::MakeShared<AwsSigV4aSigner>("SigV4aAuthScheme", serviceName, region)}
        {
            assert(m_identityResolver);
            assert(m_signer);
        }

        explicit SigV4aAuthScheme(const Aws::String& serviceName, const Aws::String& region,
                                  const Aws::Client::ClientConfiguration::CredentialProviderConfiguration& config)
            : SigV4aAuthScheme(
                  Aws::MakeShared<DefaultAwsCredentialIdentityResolver>("SigV4aAuthScheme", config),
                  serviceName, region) {
          assert(m_identityResolver);
          assert(m_signer);
        }

        explicit SigV4aAuthScheme(const Aws::String& serviceName,
                                  const Aws::String& region)
            : SigV4aAuthScheme(Aws::MakeShared<DefaultAwsCredentialIdentityResolver>("SigV4aAuthScheme"), serviceName, region)
        {
            assert(m_identityResolver);
            assert(m_signer);
        }

        //legacy constructors
        explicit SigV4aAuthScheme(std::shared_ptr<AwsCredentialIdentityResolverT> identityResolver, const Aws::String& serviceName, const Aws::String& region, Aws::Client::AWSAuthV4Signer::PayloadSigningPolicy policy, bool urlEscape)
            :  AuthScheme(SIGV4A),
            m_identityResolver{identityResolver},
            m_signer{Aws::MakeShared<AwsSigV4aSigner>("SigV4aAuthScheme", serviceName, region, policy, urlEscape)}{}

        virtual ~SigV4aAuthScheme() = default;

        std::shared_ptr<AwsCredentialIdentityResolverT> identityResolver() override
        {
            return m_identityResolver;
        }

        std::shared_ptr<AwsCredentialSignerT> signer() override
        {
            return m_signer;
        }
    protected:
        std::shared_ptr<AwsCredentialIdentityResolverT> m_identityResolver;
        std::shared_ptr<AwsCredentialSignerT> m_signer;
    };
}
