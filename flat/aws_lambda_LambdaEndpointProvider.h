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
#include "aws_lambda_Lambda_EXPORTS.h"

namespace Aws {
namespace Lambda {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using LambdaClientContextParameters = Aws::Endpoint::ClientContextParameters;

using LambdaClientConfiguration = Aws::Client::GenericClientConfiguration;
using LambdaBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the Lambda Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using LambdaEndpointProviderBase = EndpointProviderBase<LambdaClientConfiguration, LambdaBuiltInParameters, LambdaClientContextParameters>;

using LambdaDefaultEpProviderBase = BDDEndpointProvider<LambdaClientConfiguration, LambdaBuiltInParameters, LambdaClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_LAMBDA_API LambdaEndpointProvider : public LambdaDefaultEpProviderBase {
 public:
  using LambdaResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  LambdaEndpointProvider();

  ~LambdaEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace Lambda
}  // namespace Aws
