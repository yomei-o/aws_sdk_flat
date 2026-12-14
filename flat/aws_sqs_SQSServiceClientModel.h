/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#pragma once

/* Generic header includes */
#include "aws_core_client_AWSError.h"
#include "aws_core_client_AsyncCallerContext.h"
#include "aws_core_client_GenericClientConfiguration.h"
#include "aws_core_http_HttpTypes.h"
#include "aws_core_utils_memory_stl_AWSString.h"
#include "aws_sqs_SQSEndpointProvider.h"
#include "aws_sqs_SQSErrors.h"

#include <functional>
#include <future>
/* End of generic header includes */

/* Service model headers required in SQSClient header */
#include "aws_core_NoResult.h"
#include "aws_sqs_model_CancelMessageMoveTaskResult.h"
#include "aws_sqs_model_ChangeMessageVisibilityBatchResult.h"
#include "aws_sqs_model_CreateQueueResult.h"
#include "aws_sqs_model_DeleteMessageBatchResult.h"
#include "aws_sqs_model_GetQueueAttributesResult.h"
#include "aws_sqs_model_GetQueueUrlResult.h"
#include "aws_sqs_model_ListDeadLetterSourceQueuesResult.h"
#include "aws_sqs_model_ListMessageMoveTasksResult.h"
#include "aws_sqs_model_ListQueueTagsResult.h"
#include "aws_sqs_model_ListQueuesRequest.h"
#include "aws_sqs_model_ListQueuesResult.h"
#include "aws_sqs_model_ReceiveMessageResult.h"
#include "aws_sqs_model_SendMessageBatchResult.h"
#include "aws_sqs_model_SendMessageResult.h"
#include "aws_sqs_model_StartMessageMoveTaskResult.h"
/* End of service model headers required in SQSClient header */

namespace Aws {
namespace Http {
class HttpClient;
class HttpClientFactory;
}  // namespace Http

namespace Utils {
template <typename R, typename E>
class Outcome;

namespace Threading {
class Executor;
}  // namespace Threading
}  // namespace Utils

namespace Auth {
class AWSCredentials;
class AWSCredentialsProvider;
}  // namespace Auth

namespace Client {
class RetryStrategy;
}  // namespace Client

namespace SQS {
using SQSClientConfiguration = Aws::Client::GenericClientConfiguration;
using SQSEndpointProviderBase = Aws::SQS::Endpoint::SQSEndpointProviderBase;
using SQSEndpointProvider = Aws::SQS::Endpoint::SQSEndpointProvider;

namespace Model {
/* Service model forward declarations required in SQSClient header */
class AddPermissionRequest;
class CancelMessageMoveTaskRequest;
class ChangeMessageVisibilityRequest;
class ChangeMessageVisibilityBatchRequest;
class CreateQueueRequest;
class DeleteMessageRequest;
class DeleteMessageBatchRequest;
class DeleteQueueRequest;
class GetQueueAttributesRequest;
class GetQueueUrlRequest;
class ListDeadLetterSourceQueuesRequest;
class ListMessageMoveTasksRequest;
class ListQueueTagsRequest;
class ListQueuesRequest;
class PurgeQueueRequest;
class ReceiveMessageRequest;
class RemovePermissionRequest;
class SendMessageRequest;
class SendMessageBatchRequest;
class SetQueueAttributesRequest;
class StartMessageMoveTaskRequest;
class TagQueueRequest;
class UntagQueueRequest;
/* End of service model forward declarations required in SQSClient header */

/* Service model Outcome class definitions */
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> AddPermissionOutcome;
typedef Aws::Utils::Outcome<CancelMessageMoveTaskResult, SQSError> CancelMessageMoveTaskOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> ChangeMessageVisibilityOutcome;
typedef Aws::Utils::Outcome<ChangeMessageVisibilityBatchResult, SQSError> ChangeMessageVisibilityBatchOutcome;
typedef Aws::Utils::Outcome<CreateQueueResult, SQSError> CreateQueueOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> DeleteMessageOutcome;
typedef Aws::Utils::Outcome<DeleteMessageBatchResult, SQSError> DeleteMessageBatchOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> DeleteQueueOutcome;
typedef Aws::Utils::Outcome<GetQueueAttributesResult, SQSError> GetQueueAttributesOutcome;
typedef Aws::Utils::Outcome<GetQueueUrlResult, SQSError> GetQueueUrlOutcome;
typedef Aws::Utils::Outcome<ListDeadLetterSourceQueuesResult, SQSError> ListDeadLetterSourceQueuesOutcome;
typedef Aws::Utils::Outcome<ListMessageMoveTasksResult, SQSError> ListMessageMoveTasksOutcome;
typedef Aws::Utils::Outcome<ListQueueTagsResult, SQSError> ListQueueTagsOutcome;
typedef Aws::Utils::Outcome<ListQueuesResult, SQSError> ListQueuesOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> PurgeQueueOutcome;
typedef Aws::Utils::Outcome<ReceiveMessageResult, SQSError> ReceiveMessageOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> RemovePermissionOutcome;
typedef Aws::Utils::Outcome<SendMessageResult, SQSError> SendMessageOutcome;
typedef Aws::Utils::Outcome<SendMessageBatchResult, SQSError> SendMessageBatchOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> SetQueueAttributesOutcome;
typedef Aws::Utils::Outcome<StartMessageMoveTaskResult, SQSError> StartMessageMoveTaskOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> TagQueueOutcome;
typedef Aws::Utils::Outcome<Aws::NoResult, SQSError> UntagQueueOutcome;
/* End of service model Outcome class definitions */

/* Service model Outcome callable definitions */
typedef std::future<AddPermissionOutcome> AddPermissionOutcomeCallable;
typedef std::future<CancelMessageMoveTaskOutcome> CancelMessageMoveTaskOutcomeCallable;
typedef std::future<ChangeMessageVisibilityOutcome> ChangeMessageVisibilityOutcomeCallable;
typedef std::future<ChangeMessageVisibilityBatchOutcome> ChangeMessageVisibilityBatchOutcomeCallable;
typedef std::future<CreateQueueOutcome> CreateQueueOutcomeCallable;
typedef std::future<DeleteMessageOutcome> DeleteMessageOutcomeCallable;
typedef std::future<DeleteMessageBatchOutcome> DeleteMessageBatchOutcomeCallable;
typedef std::future<DeleteQueueOutcome> DeleteQueueOutcomeCallable;
typedef std::future<GetQueueAttributesOutcome> GetQueueAttributesOutcomeCallable;
typedef std::future<GetQueueUrlOutcome> GetQueueUrlOutcomeCallable;
typedef std::future<ListDeadLetterSourceQueuesOutcome> ListDeadLetterSourceQueuesOutcomeCallable;
typedef std::future<ListMessageMoveTasksOutcome> ListMessageMoveTasksOutcomeCallable;
typedef std::future<ListQueueTagsOutcome> ListQueueTagsOutcomeCallable;
typedef std::future<ListQueuesOutcome> ListQueuesOutcomeCallable;
typedef std::future<PurgeQueueOutcome> PurgeQueueOutcomeCallable;
typedef std::future<ReceiveMessageOutcome> ReceiveMessageOutcomeCallable;
typedef std::future<RemovePermissionOutcome> RemovePermissionOutcomeCallable;
typedef std::future<SendMessageOutcome> SendMessageOutcomeCallable;
typedef std::future<SendMessageBatchOutcome> SendMessageBatchOutcomeCallable;
typedef std::future<SetQueueAttributesOutcome> SetQueueAttributesOutcomeCallable;
typedef std::future<StartMessageMoveTaskOutcome> StartMessageMoveTaskOutcomeCallable;
typedef std::future<TagQueueOutcome> TagQueueOutcomeCallable;
typedef std::future<UntagQueueOutcome> UntagQueueOutcomeCallable;
/* End of service model Outcome callable definitions */
}  // namespace Model

class SQSClient;

/* Service model async handlers definitions */
typedef std::function<void(const SQSClient*, const Model::AddPermissionRequest&, const Model::AddPermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    AddPermissionResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::CancelMessageMoveTaskRequest&, const Model::CancelMessageMoveTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CancelMessageMoveTaskResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ChangeMessageVisibilityRequest&, const Model::ChangeMessageVisibilityOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ChangeMessageVisibilityResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ChangeMessageVisibilityBatchRequest&,
                           const Model::ChangeMessageVisibilityBatchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ChangeMessageVisibilityBatchResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::CreateQueueRequest&, const Model::CreateQueueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    CreateQueueResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::DeleteMessageRequest&, const Model::DeleteMessageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteMessageResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::DeleteMessageBatchRequest&, const Model::DeleteMessageBatchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteMessageBatchResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::DeleteQueueRequest&, const Model::DeleteQueueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    DeleteQueueResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::GetQueueAttributesRequest&, const Model::GetQueueAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetQueueAttributesResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::GetQueueUrlRequest&, const Model::GetQueueUrlOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    GetQueueUrlResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ListDeadLetterSourceQueuesRequest&,
                           const Model::ListDeadLetterSourceQueuesOutcome&, const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListDeadLetterSourceQueuesResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ListMessageMoveTasksRequest&, const Model::ListMessageMoveTasksOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListMessageMoveTasksResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ListQueueTagsRequest&, const Model::ListQueueTagsOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListQueueTagsResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ListQueuesRequest&, const Model::ListQueuesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ListQueuesResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::PurgeQueueRequest&, const Model::PurgeQueueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    PurgeQueueResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::ReceiveMessageRequest&, const Model::ReceiveMessageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    ReceiveMessageResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::RemovePermissionRequest&, const Model::RemovePermissionOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    RemovePermissionResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::SendMessageRequest&, const Model::SendMessageOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendMessageResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::SendMessageBatchRequest&, const Model::SendMessageBatchOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SendMessageBatchResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::SetQueueAttributesRequest&, const Model::SetQueueAttributesOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    SetQueueAttributesResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::StartMessageMoveTaskRequest&, const Model::StartMessageMoveTaskOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    StartMessageMoveTaskResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::TagQueueRequest&, const Model::TagQueueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    TagQueueResponseReceivedHandler;
typedef std::function<void(const SQSClient*, const Model::UntagQueueRequest&, const Model::UntagQueueOutcome&,
                           const std::shared_ptr<const Aws::Client::AsyncCallerContext>&)>
    UntagQueueResponseReceivedHandler;
/* End of service model async handlers definitions */
}  // namespace SQS
}  // namespace Aws
