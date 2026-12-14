/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

#include "aws_core_client_AWSErrorMarshaller.h"
#include "aws_sns_SNS_EXPORTS.h"

namespace Aws {
namespace Client {

class AWS_SNS_API SNSErrorMarshaller : public Aws::Client::XmlErrorMarshaller {
 public:
  Aws::Client::AWSError<Aws::Client::CoreErrors> FindErrorByName(const char* exceptionName) const override;
};

}  // namespace Client
}  // namespace Aws
