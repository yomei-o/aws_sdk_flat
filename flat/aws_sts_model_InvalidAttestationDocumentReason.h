/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_sts_STS_EXPORTS.h"

namespace Aws {
namespace STS {
namespace Model {
enum class InvalidAttestationDocumentReason {
  NOT_SET,
  providerNotFound,
  cannotParse,
  duplicateKey,
  invalidKey,
  invalidValue,
  tooLarge,
  unexpectedAttestation,
  unresolvedTemplateVariable
};

namespace InvalidAttestationDocumentReasonMapper {
AWS_STS_API InvalidAttestationDocumentReason GetInvalidAttestationDocumentReasonForName(const Aws::String& name);

AWS_STS_API Aws::String GetNameForInvalidAttestationDocumentReason(InvalidAttestationDocumentReason value);
}  // namespace InvalidAttestationDocumentReasonMapper
}  // namespace Model
}  // namespace STS
}  // namespace Aws
