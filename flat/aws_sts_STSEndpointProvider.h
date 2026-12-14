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
#include "aws_sts_STS_EXPORTS.h"

namespace Aws {
namespace STS {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using STSClientContextParameters = Aws::Endpoint::ClientContextParameters;

using STSClientConfiguration = Aws::Client::GenericClientConfiguration;
using STSBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the STS Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using STSEndpointProviderBase = EndpointProviderBase<STSClientConfiguration, STSBuiltInParameters, STSClientContextParameters>;

using STSDefaultEpProviderBase = BDDEndpointProvider<STSClientConfiguration, STSBuiltInParameters, STSClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_STS_API STSEndpointProvider : public STSDefaultEpProviderBase {
 public:
  using STSResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  STSEndpointProvider();

  ~STSEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace STS
}  // namespace Aws
