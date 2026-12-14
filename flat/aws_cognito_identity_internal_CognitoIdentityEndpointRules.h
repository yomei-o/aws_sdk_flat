/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_cognito_identity_CognitoIdentity_EXPORTS.h"

#include <cstddef>

namespace Aws {
namespace CognitoIdentity {
class AWS_COGNITOIDENTITY_LOCAL CognitoIdentityEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace CognitoIdentity
}  // namespace Aws
