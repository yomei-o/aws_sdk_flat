#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"

namespace Aws {
namespace Schema {

void WriteQuotedJsonString(Aws::String& buf, const Aws::String& value);

}  // namespace Schema
}  // namespace Aws
