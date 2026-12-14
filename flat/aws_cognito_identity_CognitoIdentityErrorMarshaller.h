/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_cognito_identity_CognitoIdentity_EXPORTS.h"
#include "aws_core_client_AWSErrorMarshaller.h"

namespace Aws {
namespace Client {

class AWS_COGNITOIDENTITY_API CognitoIdentityErrorMarshaller : public Aws::Client::JsonErrorMarshaller {
 public:
  Aws::Client::AWSError<Aws::Client::CoreErrors> FindErrorByName(const char* exceptionName) const override;
};

}  // namespace Client
}  // namespace Aws
