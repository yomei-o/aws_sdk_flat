/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_client_GenericClientConfiguration.h"
#include "aws_core_endpoint_BDDEndpointProvider.h"
#include "aws_core_endpoint_EndpointParameter.h"
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_core_utils_memory_stl_AWSVector.h"
#include "aws_secretsmanager_SecretsManager_EXPORTS.h"

namespace Aws {
namespace SecretsManager {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using SecretsManagerClientContextParameters = Aws::Endpoint::ClientContextParameters;

using SecretsManagerClientConfiguration = Aws::Client::GenericClientConfiguration;
using SecretsManagerBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the SecretsManager Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using SecretsManagerEndpointProviderBase =
    EndpointProviderBase<SecretsManagerClientConfiguration, SecretsManagerBuiltInParameters, SecretsManagerClientContextParameters>;

using SecretsManagerDefaultEpProviderBase =
    BDDEndpointProvider<SecretsManagerClientConfiguration, SecretsManagerBuiltInParameters, SecretsManagerClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_SECRETSMANAGER_API SecretsManagerEndpointProvider : public SecretsManagerDefaultEpProviderBase {
 public:
  using SecretsManagerResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  SecretsManagerEndpointProvider();

  ~SecretsManagerEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace SecretsManager
}  // namespace Aws
