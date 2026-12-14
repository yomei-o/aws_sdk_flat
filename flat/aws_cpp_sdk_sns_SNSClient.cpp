/* aws_sdk_flat: generated/src/aws-cpp-sdk-sns/source/SNSClient.cpp */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__MINGW32__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__linux__)
#ifndef AWS_ENABLE_EPOLL
#define AWS_ENABLE_EPOLL 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_PATHCONF
#define HAS_PATHCONF 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_LINUX
#define PLATFORM_LINUX 1
#endif
#ifndef AWS_SDK_USE_CRT_HTTP
#define AWS_SDK_USE_CRT_HTTP 1
#endif
#ifndef HAVE_H2_CLIENT
#define HAVE_H2_CLIENT 1
#endif
#endif
#line 1 "aws_cpp_sdk_sns_SNSClient.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_auth_AWSAuthSigner.h"
#include "aws_core_auth_AWSCredentialsProviderChain.h"
#include "aws_core_client_CoreErrors.h"
#include "aws_core_client_RetryStrategy.h"
#include "aws_core_http_HttpClient.h"
#include "aws_core_http_HttpClientFactory.h"
#include "aws_core_http_HttpResponse.h"
#include "aws_core_utils_DNS.h"
#include "aws_core_utils_Outcome.h"
#include "aws_core_utils_logging_ErrorMacros.h"
#include "aws_core_utils_logging_LogMacros.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"
#include "aws_core_utils_threading_Executor.h"
#include "aws_core_utils_xml_XmlSerializer.h"
#include "aws_sns_SNSClient.h"
#include "aws_sns_SNSEndpointProvider.h"
#include "aws_sns_SNSErrorMarshaller.h"
#include "aws_sns_model_AddPermissionRequest.h"
#include "aws_sns_model_CheckIfPhoneNumberIsOptedOutRequest.h"
#include "aws_sns_model_ConfirmSubscriptionRequest.h"
#include "aws_sns_model_CreatePlatformApplicationRequest.h"
#include "aws_sns_model_CreatePlatformEndpointRequest.h"
#include "aws_sns_model_CreateSMSSandboxPhoneNumberRequest.h"
#include "aws_sns_model_CreateTopicRequest.h"
#include "aws_sns_model_DeleteEndpointRequest.h"
#include "aws_sns_model_DeletePlatformApplicationRequest.h"
#include "aws_sns_model_DeleteSMSSandboxPhoneNumberRequest.h"
#include "aws_sns_model_DeleteTopicRequest.h"
#include "aws_sns_model_GetDataProtectionPolicyRequest.h"
#include "aws_sns_model_GetEndpointAttributesRequest.h"
#include "aws_sns_model_GetPlatformApplicationAttributesRequest.h"
#include "aws_sns_model_GetSMSAttributesRequest.h"
#include "aws_sns_model_GetSMSSandboxAccountStatusRequest.h"
#include "aws_sns_model_GetSubscriptionAttributesRequest.h"
#include "aws_sns_model_GetTopicAttributesRequest.h"
#include "aws_sns_model_ListEndpointsByPlatformApplicationRequest.h"
#include "aws_sns_model_ListOriginationNumbersRequest.h"
#include "aws_sns_model_ListPhoneNumbersOptedOutRequest.h"
#include "aws_sns_model_ListPlatformApplicationsRequest.h"
#include "aws_sns_model_ListSMSSandboxPhoneNumbersRequest.h"
#include "aws_sns_model_ListSubscriptionsByTopicRequest.h"
#include "aws_sns_model_ListSubscriptionsRequest.h"
#include "aws_sns_model_ListTagsForResourceRequest.h"
#include "aws_sns_model_ListTopicsRequest.h"
#include "aws_sns_model_OptInPhoneNumberRequest.h"
#include "aws_sns_model_PublishBatchRequest.h"
#include "aws_sns_model_PublishRequest.h"
#include "aws_sns_model_PutDataProtectionPolicyRequest.h"
#include "aws_sns_model_RemovePermissionRequest.h"
#include "aws_sns_model_SetEndpointAttributesRequest.h"
#include "aws_sns_model_SetPlatformApplicationAttributesRequest.h"
#include "aws_sns_model_SetSMSAttributesRequest.h"
#include "aws_sns_model_SetSubscriptionAttributesRequest.h"
#include "aws_sns_model_SetTopicAttributesRequest.h"
#include "aws_sns_model_SubscribeRequest.h"
#include "aws_sns_model_TagResourceRequest.h"
#include "aws_sns_model_UnsubscribeRequest.h"
#include "aws_sns_model_UntagResourceRequest.h"
#include "aws_sns_model_VerifySMSSandboxPhoneNumberRequest.h"
#include "smithy_tracing_TracingUtils.h"

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::SNS;
using namespace Aws::SNS::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Xml;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace SNS {
const char SERVICE_NAME[] = "sns";
const char ALLOCATION_TAG[] = "SNSClient";
}  // namespace SNS
}  // namespace Aws
const char* SNSClient::GetServiceName() { return SERVICE_NAME; }
const char* SNSClient::GetAllocationTag() { return ALLOCATION_TAG; }

SNSClient::SNSClient(const SNS::SNSClientConfiguration& clientConfiguration, std::shared_ptr<SNSEndpointProviderBase> endpointProvider)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<SNSErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<SNSEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

SNSClient::SNSClient(const AWSCredentials& credentials, std::shared_ptr<SNSEndpointProviderBase> endpointProvider,
                     const SNS::SNSClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<SNSErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<SNSEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

SNSClient::SNSClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     std::shared_ptr<SNSEndpointProviderBase> endpointProvider, const SNS::SNSClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<SNSErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(endpointProvider ? std::move(endpointProvider) : Aws::MakeShared<SNSEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* Legacy constructors due deprecation */
SNSClient::SNSClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG,
                                                 Aws::MakeShared<DefaultAWSCredentialsProviderChain>(
                                                     ALLOCATION_TAG, clientConfiguration.ResolveCredentialProviderConfig()),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<SNSErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<SNSEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

SNSClient::SNSClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, Aws::MakeShared<SimpleAWSCredentialsProvider>(ALLOCATION_TAG, credentials),
                                                 SERVICE_NAME, Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<SNSErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<SNSEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

SNSClient::SNSClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     const Aws::Client::ClientConfiguration& clientConfiguration)
    : BASECLASS(clientConfiguration,
                Aws::MakeShared<AWSAuthV4Signer>(ALLOCATION_TAG, credentialsProvider, SERVICE_NAME,
                                                 Aws::Region::ComputeSignerRegion(clientConfiguration.region)),
                Aws::MakeShared<SNSErrorMarshaller>(ALLOCATION_TAG)),
      m_clientConfiguration(clientConfiguration),
      m_endpointProvider(Aws::MakeShared<SNSEndpointProvider>(ALLOCATION_TAG)) {
  init(m_clientConfiguration);
}

/* End of legacy constructors due deprecation */
SNSClient::~SNSClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<SNSEndpointProviderBase>& SNSClient::accessEndpointProvider() { return m_endpointProvider; }

void SNSClient::init(const SNS::SNSClientConfiguration& config) {
  AWSClient::SetServiceClientName("SNS");
  if (!m_clientConfiguration.executor) {
    if (!m_clientConfiguration.configFactories.executorCreateFn()) {
      AWS_LOGSTREAM_FATAL(ALLOCATION_TAG, "Failed to initialize client: config is missing Executor or executorCreateFn");
      m_isInitialized = false;
      return;
    }
    m_clientConfiguration.executor = m_clientConfiguration.configFactories.executorCreateFn();
  }
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_endpointProvider->InitBuiltInParameters(config, "sns");
}

void SNSClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}

Aws::String SNSClient::ConvertRequestToPresignedUrl(const AmazonSerializableWebServiceRequest& requestToConvert, const char* region) const {
  if (!m_endpointProvider) {
    AWS_LOGSTREAM_ERROR(ALLOCATION_TAG, "Presigned URL generating failed. Endpoint provider is not initialized.");
    return "";
  }
  Aws::Endpoint::EndpointParameters endpointParameters;
  endpointParameters.emplace_back(Aws::Endpoint::EndpointParameter("Region", Aws::String(region)));
  ResolveEndpointOutcome endpointResolutionOutcome = m_endpointProvider->ResolveEndpoint(endpointParameters);
  if (!endpointResolutionOutcome.IsSuccess()) {
    AWS_LOGSTREAM_ERROR(ALLOCATION_TAG, "Endpoint resolution failed: " << endpointResolutionOutcome.GetError().GetMessage());
    return "";
  }
  Aws::StringStream ss;
  ss << "?" << requestToConvert.SerializePayload();
  endpointResolutionOutcome.GetResult().SetQueryString(ss.str());

  return GeneratePresignedUrl(endpointResolutionOutcome.GetResult().GetURI(), Aws::Http::HttpMethod::HTTP_GET, region, 3600);
}

SNSClient::InvokeOperationOutcome SNSClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                                    Aws::Http::HttpMethod httpMethod) const {
  auto operationName = request.GetServiceRequestName();
  auto serviceName = GetServiceClientName();

  AWS_OPERATION_GUARD_DYNAMIC(operationName);

  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_endpointProvider, operationName, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE);
  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_telemetryProvider, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto tracer = m_telemetryProvider->getTracer(serviceName, {});
  auto meter = m_telemetryProvider->getMeter(serviceName, {});
  AWS_OPERATION_CHECK_PTR_DYNAMIC(meter, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto span = tracer->CreateSpan(Aws::String(serviceName) + "." + operationName,
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);

  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeOperationOutcome>(
      request, std::move(span),
      [&]() -> InvokeOperationOutcome {
        auto endpointResolutionOutcome = TracingUtils::MakeCallWithTiming<ResolveEndpointOutcome>(
            [&]() -> ResolveEndpointOutcome { return m_endpointProvider->ResolveEndpoint(request.GetEndpointContextParams()); },
            TracingUtils::SMITHY_CLIENT_ENDPOINT_RESOLUTION_METRIC, *meter,
            {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});

        AWS_OPERATION_CHECK_SUCCESS_DYNAMIC(endpointResolutionOutcome, operationName, CoreErrors, CoreErrors::ENDPOINT_RESOLUTION_FAILURE,
                                            endpointResolutionOutcome.GetError().GetMessage());

        return InvokeOperationOutcome{MakeRequest(request, endpointResolutionOutcome.GetResult(), httpMethod, Aws::Auth::SIGV4_SIGNER)};
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}
AddPermissionOutcome SNSClient::AddPermission(const AddPermissionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AddPermissionOutcome(result.GetResultWithOwnership()) : AddPermissionOutcome(std::move(result.GetError()));
}

CheckIfPhoneNumberIsOptedOutOutcome SNSClient::CheckIfPhoneNumberIsOptedOut(const CheckIfPhoneNumberIsOptedOutRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CheckIfPhoneNumberIsOptedOutOutcome(result.GetResultWithOwnership())
                            : CheckIfPhoneNumberIsOptedOutOutcome(std::move(result.GetError()));
}

ConfirmSubscriptionOutcome SNSClient::ConfirmSubscription(const ConfirmSubscriptionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ConfirmSubscriptionOutcome(result.GetResultWithOwnership())
                            : ConfirmSubscriptionOutcome(std::move(result.GetError()));
}

CreatePlatformApplicationOutcome SNSClient::CreatePlatformApplication(const CreatePlatformApplicationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePlatformApplicationOutcome(result.GetResultWithOwnership())
                            : CreatePlatformApplicationOutcome(std::move(result.GetError()));
}

CreatePlatformEndpointOutcome SNSClient::CreatePlatformEndpoint(const CreatePlatformEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreatePlatformEndpointOutcome(result.GetResultWithOwnership())
                            : CreatePlatformEndpointOutcome(std::move(result.GetError()));
}

CreateSMSSandboxPhoneNumberOutcome SNSClient::CreateSMSSandboxPhoneNumber(const CreateSMSSandboxPhoneNumberRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateSMSSandboxPhoneNumberOutcome(result.GetResultWithOwnership())
                            : CreateSMSSandboxPhoneNumberOutcome(std::move(result.GetError()));
}

CreateTopicOutcome SNSClient::CreateTopic(const CreateTopicRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? CreateTopicOutcome(result.GetResultWithOwnership()) : CreateTopicOutcome(std::move(result.GetError()));
}

DeleteEndpointOutcome SNSClient::DeleteEndpoint(const DeleteEndpointRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteEndpointOutcome(result.GetResultWithOwnership()) : DeleteEndpointOutcome(std::move(result.GetError()));
}

DeletePlatformApplicationOutcome SNSClient::DeletePlatformApplication(const DeletePlatformApplicationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeletePlatformApplicationOutcome(result.GetResultWithOwnership())
                            : DeletePlatformApplicationOutcome(std::move(result.GetError()));
}

DeleteSMSSandboxPhoneNumberOutcome SNSClient::DeleteSMSSandboxPhoneNumber(const DeleteSMSSandboxPhoneNumberRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteSMSSandboxPhoneNumberOutcome(result.GetResultWithOwnership())
                            : DeleteSMSSandboxPhoneNumberOutcome(std::move(result.GetError()));
}

DeleteTopicOutcome SNSClient::DeleteTopic(const DeleteTopicRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DeleteTopicOutcome(result.GetResultWithOwnership()) : DeleteTopicOutcome(std::move(result.GetError()));
}

GetDataProtectionPolicyOutcome SNSClient::GetDataProtectionPolicy(const GetDataProtectionPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetDataProtectionPolicyOutcome(result.GetResultWithOwnership())
                            : GetDataProtectionPolicyOutcome(std::move(result.GetError()));
}

GetEndpointAttributesOutcome SNSClient::GetEndpointAttributes(const GetEndpointAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetEndpointAttributesOutcome(result.GetResultWithOwnership())
                            : GetEndpointAttributesOutcome(std::move(result.GetError()));
}

GetPlatformApplicationAttributesOutcome SNSClient::GetPlatformApplicationAttributes(
    const GetPlatformApplicationAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetPlatformApplicationAttributesOutcome(result.GetResultWithOwnership())
                            : GetPlatformApplicationAttributesOutcome(std::move(result.GetError()));
}

GetSMSAttributesOutcome SNSClient::GetSMSAttributes(const GetSMSAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetSMSAttributesOutcome(result.GetResultWithOwnership())
                            : GetSMSAttributesOutcome(std::move(result.GetError()));
}

GetSMSSandboxAccountStatusOutcome SNSClient::GetSMSSandboxAccountStatus(const GetSMSSandboxAccountStatusRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetSMSSandboxAccountStatusOutcome(result.GetResultWithOwnership())
                            : GetSMSSandboxAccountStatusOutcome(std::move(result.GetError()));
}

GetSubscriptionAttributesOutcome SNSClient::GetSubscriptionAttributes(const GetSubscriptionAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetSubscriptionAttributesOutcome(result.GetResultWithOwnership())
                            : GetSubscriptionAttributesOutcome(std::move(result.GetError()));
}

GetTopicAttributesOutcome SNSClient::GetTopicAttributes(const GetTopicAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetTopicAttributesOutcome(result.GetResultWithOwnership())
                            : GetTopicAttributesOutcome(std::move(result.GetError()));
}

ListEndpointsByPlatformApplicationOutcome SNSClient::ListEndpointsByPlatformApplication(
    const ListEndpointsByPlatformApplicationRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListEndpointsByPlatformApplicationOutcome(result.GetResultWithOwnership())
                            : ListEndpointsByPlatformApplicationOutcome(std::move(result.GetError()));
}

ListOriginationNumbersOutcome SNSClient::ListOriginationNumbers(const ListOriginationNumbersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListOriginationNumbersOutcome(result.GetResultWithOwnership())
                            : ListOriginationNumbersOutcome(std::move(result.GetError()));
}

ListPhoneNumbersOptedOutOutcome SNSClient::ListPhoneNumbersOptedOut(const ListPhoneNumbersOptedOutRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPhoneNumbersOptedOutOutcome(result.GetResultWithOwnership())
                            : ListPhoneNumbersOptedOutOutcome(std::move(result.GetError()));
}

ListPlatformApplicationsOutcome SNSClient::ListPlatformApplications(const ListPlatformApplicationsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListPlatformApplicationsOutcome(result.GetResultWithOwnership())
                            : ListPlatformApplicationsOutcome(std::move(result.GetError()));
}

ListSMSSandboxPhoneNumbersOutcome SNSClient::ListSMSSandboxPhoneNumbers(const ListSMSSandboxPhoneNumbersRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSMSSandboxPhoneNumbersOutcome(result.GetResultWithOwnership())
                            : ListSMSSandboxPhoneNumbersOutcome(std::move(result.GetError()));
}

ListSubscriptionsOutcome SNSClient::ListSubscriptions(const ListSubscriptionsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSubscriptionsOutcome(result.GetResultWithOwnership())
                            : ListSubscriptionsOutcome(std::move(result.GetError()));
}

ListSubscriptionsByTopicOutcome SNSClient::ListSubscriptionsByTopic(const ListSubscriptionsByTopicRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListSubscriptionsByTopicOutcome(result.GetResultWithOwnership())
                            : ListSubscriptionsByTopicOutcome(std::move(result.GetError()));
}

ListTagsForResourceOutcome SNSClient::ListTagsForResource(const ListTagsForResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTagsForResourceOutcome(result.GetResultWithOwnership())
                            : ListTagsForResourceOutcome(std::move(result.GetError()));
}

ListTopicsOutcome SNSClient::ListTopics(const ListTopicsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? ListTopicsOutcome(result.GetResultWithOwnership()) : ListTopicsOutcome(std::move(result.GetError()));
}

OptInPhoneNumberOutcome SNSClient::OptInPhoneNumber(const OptInPhoneNumberRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? OptInPhoneNumberOutcome(result.GetResultWithOwnership())
                            : OptInPhoneNumberOutcome(std::move(result.GetError()));
}

PublishOutcome SNSClient::Publish(const PublishRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PublishOutcome(result.GetResultWithOwnership()) : PublishOutcome(std::move(result.GetError()));
}

PublishBatchOutcome SNSClient::PublishBatch(const PublishBatchRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PublishBatchOutcome(result.GetResultWithOwnership()) : PublishBatchOutcome(std::move(result.GetError()));
}

PutDataProtectionPolicyOutcome SNSClient::PutDataProtectionPolicy(const PutDataProtectionPolicyRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? PutDataProtectionPolicyOutcome(result.GetResultWithOwnership())
                            : PutDataProtectionPolicyOutcome(std::move(result.GetError()));
}

RemovePermissionOutcome SNSClient::RemovePermission(const RemovePermissionRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? RemovePermissionOutcome(result.GetResultWithOwnership())
                            : RemovePermissionOutcome(std::move(result.GetError()));
}

SetEndpointAttributesOutcome SNSClient::SetEndpointAttributes(const SetEndpointAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetEndpointAttributesOutcome(result.GetResultWithOwnership())
                            : SetEndpointAttributesOutcome(std::move(result.GetError()));
}

SetPlatformApplicationAttributesOutcome SNSClient::SetPlatformApplicationAttributes(
    const SetPlatformApplicationAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetPlatformApplicationAttributesOutcome(result.GetResultWithOwnership())
                            : SetPlatformApplicationAttributesOutcome(std::move(result.GetError()));
}

SetSMSAttributesOutcome SNSClient::SetSMSAttributes(const SetSMSAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetSMSAttributesOutcome(result.GetResultWithOwnership())
                            : SetSMSAttributesOutcome(std::move(result.GetError()));
}

SetSubscriptionAttributesOutcome SNSClient::SetSubscriptionAttributes(const SetSubscriptionAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetSubscriptionAttributesOutcome(result.GetResultWithOwnership())
                            : SetSubscriptionAttributesOutcome(std::move(result.GetError()));
}

SetTopicAttributesOutcome SNSClient::SetTopicAttributes(const SetTopicAttributesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SetTopicAttributesOutcome(result.GetResultWithOwnership())
                            : SetTopicAttributesOutcome(std::move(result.GetError()));
}

SubscribeOutcome SNSClient::Subscribe(const SubscribeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? SubscribeOutcome(result.GetResultWithOwnership()) : SubscribeOutcome(std::move(result.GetError()));
}

TagResourceOutcome SNSClient::TagResource(const TagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? TagResourceOutcome(result.GetResultWithOwnership()) : TagResourceOutcome(std::move(result.GetError()));
}

UnsubscribeOutcome SNSClient::Unsubscribe(const UnsubscribeRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UnsubscribeOutcome(result.GetResultWithOwnership()) : UnsubscribeOutcome(std::move(result.GetError()));
}

UntagResourceOutcome SNSClient::UntagResource(const UntagResourceRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? UntagResourceOutcome(result.GetResultWithOwnership()) : UntagResourceOutcome(std::move(result.GetError()));
}

VerifySMSSandboxPhoneNumberOutcome SNSClient::VerifySMSSandboxPhoneNumber(const VerifySMSSandboxPhoneNumberRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? VerifySMSSandboxPhoneNumberOutcome(result.GetResultWithOwnership())
                            : VerifySMSSandboxPhoneNumberOutcome(std::move(result.GetError()));
}
