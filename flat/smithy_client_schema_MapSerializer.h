#pragma once

#include "aws_core_utils_memory_stl_AWSString.h"
#include "smithy_Smithy_EXPORTS.h"

#include <functional>

namespace smithy {
namespace schema {

class ShapeSerializer;

// Handed to the WriteMap consumer; writes each entry's key then its value.
class SMITHY_API MapSerializer {
 public:
  virtual ~MapSerializer() = default;

  virtual void WriteEntry(const Aws::String& key, const std::function<void(ShapeSerializer&)>& value) = 0;
};

}  // namespace schema
}  // namespace smithy
