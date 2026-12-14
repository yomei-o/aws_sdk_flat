/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_sqs_SQSRequest.h"
#include "aws_sqs_SQS_EXPORTS.h"

#include <utility>

namespace Aws {
namespace SQS {
namespace Model {

/**
 */
class CancelMessageMoveTaskRequest : public SQSRequest {
 public:
  AWS_SQS_API CancelMessageMoveTaskRequest() = default;

  // Service request name is the Operation name which will send this request out,
  // each operation should has unique request name, so that we can get operation's name from this request.
  // Note: this is not true for response, multiple operations may have the same response name,
  // so we can not get operation's name from response.
  inline virtual const char* GetServiceRequestName() const override { return "CancelMessageMoveTask"; }

  AWS_SQS_API Aws::String SerializePayload() const override;

  AWS_SQS_API Aws::Http::HeaderValueCollection GetRequestSpecificHeaders() const override;

  ///@{
  /**
   * <p>An identifier associated with a message movement task.</p>
   */
  inline const Aws::String& GetTaskHandle() const { return m_taskHandle; }
  inline bool TaskHandleHasBeenSet() const { return m_taskHandleHasBeenSet; }
  template <typename TaskHandleT = Aws::String>
  void SetTaskHandle(TaskHandleT&& value) {
    m_taskHandleHasBeenSet = true;
    m_taskHandle = std::forward<TaskHandleT>(value);
  }
  template <typename TaskHandleT = Aws::String>
  CancelMessageMoveTaskRequest& WithTaskHandle(TaskHandleT&& value) {
    SetTaskHandle(std::forward<TaskHandleT>(value));
    return *this;
  }
  ///@}
 private:
  Aws::String m_taskHandle;
  bool m_taskHandleHasBeenSet = false;
};

}  // namespace Model
}  // namespace SQS
}  // namespace Aws
