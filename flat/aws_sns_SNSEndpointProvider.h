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
#include "aws_sns_SNS_EXPORTS.h"

namespace Aws {
namespace SNS {
namespace Endpoint {
using EndpointParameters = Aws::Endpoint::EndpointParameters;
using Aws::Endpoint::BDDEndpointProvider;
using Aws::Endpoint::EndpointProviderBase;

using SNSClientContextParameters = Aws::Endpoint::ClientContextParameters;

using SNSClientConfiguration = Aws::Client::GenericClientConfiguration;
using SNSBuiltInParameters = Aws::Endpoint::BuiltInParameters;

/**
 * The type for the SNS Client Endpoint Provider.
 * Inherit from this Base class / "Interface" should you want to provide a custom endpoint provider.
 * The SDK must use service-specific type for each service per specification.
 */
using SNSEndpointProviderBase = EndpointProviderBase<SNSClientConfiguration, SNSBuiltInParameters, SNSClientContextParameters>;

using SNSDefaultEpProviderBase = BDDEndpointProvider<SNSClientConfiguration, SNSBuiltInParameters, SNSClientContextParameters>;

/**
 * Default endpoint provider used for this service
 */
class AWS_SNS_API SNSEndpointProvider : public SNSDefaultEpProviderBase {
 public:
  using SNSResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

  SNSEndpointProvider();

  ~SNSEndpointProvider() {}
};
}  // namespace Endpoint
}  // namespace SNS
}  // namespace Aws
