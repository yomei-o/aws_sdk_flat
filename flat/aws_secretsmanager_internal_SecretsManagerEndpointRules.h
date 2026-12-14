/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_secretsmanager_SecretsManager_EXPORTS.h"

#include <cstddef>

namespace Aws {
namespace SecretsManager {
class AWS_SECRETSMANAGER_LOCAL SecretsManagerEndpointRules {
 public:
  static const size_t RulesBlobStrLen;
  static const size_t RulesBlobSize;

  static const char* GetRulesBlob();
};
}  // namespace SecretsManager
}  // namespace Aws
