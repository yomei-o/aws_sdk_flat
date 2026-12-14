/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#pragma once

#include "aws_core_utils_memory_stl_AWSString.h"
#include "smithy_client_schema_Trait.h"
#include "smithy_client_schema_TraitKey.h"

namespace smithy {
namespace schema {

class JsonNameTrait : public Trait {
 public:
  explicit JsonNameTrait(const Aws::String& value) : m_value(value) {}
  const Aws::String& GetValue() const { return m_value; }
  static const TraitKey<JsonNameTrait>& KEY() { return TraitKey<JsonNameTrait>::Instance(); }

 private:
  Aws::String m_value;
};

extern template class TraitKey<JsonNameTrait>;

}  // namespace schema
}  // namespace smithy
