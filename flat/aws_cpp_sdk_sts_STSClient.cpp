/* aws_sdk_flat: generated/src/aws-cpp-sdk-sts/source/STSClient.cpp */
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
#line 1 "aws_cpp_sdk_sts_STSClient.cpp"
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
#include "aws_sts_STSClient.h"
#include "aws_sts_STSEndpointProvider.h"
#include "aws_sts_STSErrorMarshaller.h"
#include "aws_sts_model_AssumeRoleRequest.h"
#include "aws_sts_model_AssumeRoleWithSAMLRequest.h"
#include "aws_sts_model_AssumeRoleWithWebIdentityRequest.h"
#include "aws_sts_model_AssumeRootRequest.h"
#include "aws_sts_model_DecodeAuthorizationMessageRequest.h"
#include "aws_sts_model_GetAccessKeyInfoRequest.h"
#include "aws_sts_model_GetCallerIdentityRequest.h"
#include "aws_sts_model_GetCertificateRequest.h"
#include "aws_sts_model_GetDelegatedAccessTokenRequest.h"
#include "aws_sts_model_GetFederationTokenRequest.h"
#include "aws_sts_model_GetScopedCredentialsRequest.h"
#include "aws_sts_model_GetSessionTokenRequest.h"
#include "aws_sts_model_GetTrustBundlesRequest.h"
#include "aws_sts_model_GetWebIdentityTokenRequest.h"
#include "aws_sts_model_IssueWorkloadIdentityContextRequest.h"
#include "smithy_identity_resolver_built_in_AwsCredentialsProviderIdentityResolver.h"
#include "smithy_identity_resolver_built_in_DefaultAwsCredentialIdentityResolver.h"
#include "smithy_identity_resolver_built_in_SimpleAwsCredentialIdentityResolver.h"
#include "smithy_tracing_TracingUtils.h"

using namespace Aws;
using namespace Aws::Auth;
using namespace Aws::Client;
using namespace Aws::STS;
using namespace Aws::STS::Model;
using namespace Aws::Http;
using namespace Aws::Utils::Xml;
using namespace smithy::components::tracing;
using ResolveEndpointOutcome = Aws::Endpoint::ResolveEndpointOutcome;

namespace Aws {
namespace STS {
const char SERVICE_NAME[] = "sts";
const char ALLOCATION_TAG[] = "STSClient";
}  // namespace STS
}  // namespace Aws
const char* STSClient::GetServiceName() { return SERVICE_NAME; }
const char* STSClient::GetAllocationTag() { return ALLOCATION_TAG; }

STSClient::STSClient(const STS::STSClientConfiguration& clientConfiguration, std::shared_ptr<STSEndpointProviderBase> endpointProvider)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "STS", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<STSErrorMarshaller>(ALLOCATION_TAG),
          endpointProvider ? endpointProvider : Aws::MakeShared<STSEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption,
                                                                     smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{GetServiceName(), clientConfiguration.region,
                                       clientConfiguration.ResolveCredentialProviderConfig()}},
              {smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption.schemeId,
               smithy::SigV4aAuthScheme{GetServiceName(), clientConfiguration.region,
                                        clientConfiguration.ResolveCredentialProviderConfig()}},
              {smithy::NoAuthSchemeOption::noAuthSchemeOption.schemeId,
               smithy::NoAuthScheme{GetServiceName(), clientConfiguration.region, clientConfiguration.ResolveCredentialProviderConfig()}},
          }) {}

STSClient::STSClient(const AWSCredentials& credentials, std::shared_ptr<STSEndpointProviderBase> endpointProvider,
                     const STS::STSClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "STS", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<STSErrorMarshaller>(ALLOCATION_TAG),
          endpointProvider ? endpointProvider : Aws::MakeShared<STSEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption,
                                                                     smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                       GetServiceName(), clientConfiguration.region}},
              {smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption.schemeId,
               smithy::SigV4aAuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                        GetServiceName(), clientConfiguration.region}},
              {smithy::NoAuthSchemeOption::noAuthSchemeOption.schemeId,
               smithy::NoAuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                    GetServiceName(), clientConfiguration.region}},
          }) {}

STSClient::STSClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     std::shared_ptr<STSEndpointProviderBase> endpointProvider, const STS::STSClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "STS", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<STSErrorMarshaller>(ALLOCATION_TAG),
          endpointProvider ? endpointProvider : Aws::MakeShared<STSEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption,
                                                                     smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider),
                                       GetServiceName(), clientConfiguration.region}},
              {smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption.schemeId,
               smithy::SigV4aAuthScheme{
                   Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider), GetServiceName(),
                   clientConfiguration.region}},
              {smithy::NoAuthSchemeOption::noAuthSchemeOption.schemeId,
               smithy::NoAuthScheme{Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider),
                                    GetServiceName(), clientConfiguration.region}},
          }) {}

/* Legacy constructors due deprecation */
STSClient::STSClient(const Aws::Client::ClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "STS", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<STSErrorMarshaller>(ALLOCATION_TAG), Aws::MakeShared<STSEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption,
                                                                     smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{GetServiceName(), clientConfiguration.region,
                                       clientConfiguration.ResolveCredentialProviderConfig()}},
              {smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption.schemeId,
               smithy::SigV4aAuthScheme{GetServiceName(), clientConfiguration.region,
                                        clientConfiguration.ResolveCredentialProviderConfig()}},
              {smithy::NoAuthSchemeOption::noAuthSchemeOption.schemeId,
               smithy::NoAuthScheme{GetServiceName(), clientConfiguration.region, clientConfiguration.ResolveCredentialProviderConfig()}},
          }) {}

STSClient::STSClient(const AWSCredentials& credentials, const Aws::Client::ClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "STS", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<STSErrorMarshaller>(ALLOCATION_TAG), Aws::MakeShared<STSEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption,
                                                                     smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                       GetServiceName(), clientConfiguration.region}},
              {smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption.schemeId,
               smithy::SigV4aAuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                        GetServiceName(), clientConfiguration.region}},
              {smithy::NoAuthSchemeOption::noAuthSchemeOption.schemeId,
               smithy::NoAuthScheme{Aws::MakeShared<smithy::SimpleAwsCredentialIdentityResolver>(ALLOCATION_TAG, credentials),
                                    GetServiceName(), clientConfiguration.region}},
          }) {}

STSClient::STSClient(const std::shared_ptr<AWSCredentialsProvider>& credentialsProvider,
                     const Aws::Client::ClientConfiguration& clientConfiguration)
    : AwsSmithyClientT(
          clientConfiguration, GetServiceName(), "STS", Aws::Http::CreateHttpClient(clientConfiguration),
          Aws::MakeShared<STSErrorMarshaller>(ALLOCATION_TAG), Aws::MakeShared<STSEndpointProvider>(ALLOCATION_TAG),
          Aws::MakeShared<smithy::GenericAuthSchemeResolver<>>(
              ALLOCATION_TAG, Aws::Vector<smithy::AuthSchemeOption>({smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption,
                                                                     smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption})),
          {
              {smithy::SigV4AuthSchemeOption::sigV4AuthSchemeOption.schemeId,
               smithy::SigV4AuthScheme{Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider),
                                       GetServiceName(), clientConfiguration.region}},
              {smithy::SigV4aAuthSchemeOption::sigV4aAuthSchemeOption.schemeId,
               smithy::SigV4aAuthScheme{
                   Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider), GetServiceName(),
                   clientConfiguration.region}},
              {smithy::NoAuthSchemeOption::noAuthSchemeOption.schemeId,
               smithy::NoAuthScheme{Aws::MakeShared<smithy::AwsCredentialsProviderIdentityResolver>(ALLOCATION_TAG, credentialsProvider),
                                    GetServiceName(), clientConfiguration.region}},
          }) {}
/* End of legacy constructors due deprecation */

STSClient::~STSClient() { ShutdownSdkClient(this, -1); }

std::shared_ptr<STSEndpointProviderBase>& STSClient::accessEndpointProvider() { return m_endpointProvider; }

void STSClient::OverrideEndpoint(const Aws::String& endpoint) {
  AWS_CHECK_PTR(SERVICE_NAME, m_endpointProvider);
  m_clientConfiguration.endpointOverride = endpoint;
  m_endpointProvider->OverrideEndpoint(endpoint);
}
Aws::String STSClient::ConvertRequestToPresignedUrl(const AmazonSerializableWebServiceRequest& requestToConvert, const char* region) const {
  EndpointUpdateCallback endpointCallback = [&](Aws::Endpoint::AWSEndpoint& endpoint) {
    Aws::StringStream ss;
    ss << "?" << requestToConvert.SerializePayload();
    endpoint.SetQueryString(ss.str());
  };
  return AwsSmithyClientT::GeneratePresignedUrl(std::move(endpointCallback), Aws::Http::HttpMethod::HTTP_GET, region, GetServiceName(),
                                                3600, {}, {});
}
STSClient::InvokeOperationOutcome STSClient::InvokeServiceOperation(const AmazonWebServiceRequest& request,
                                                                    Aws::Http::HttpMethod httpMethod) const {
  auto operationName = request.GetServiceRequestName();
  auto serviceName = GetServiceClientName();

  AWS_OPERATION_GUARD_DYNAMIC(operationName);

  AWS_OPERATION_CHECK_PTR_DYNAMIC(m_clientConfiguration.telemetryProvider, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto tracer = m_clientConfiguration.telemetryProvider->getTracer(serviceName, {});
  auto meter = m_clientConfiguration.telemetryProvider->getMeter(serviceName, {});
  AWS_OPERATION_CHECK_PTR_DYNAMIC(meter, operationName, CoreErrors, CoreErrors::NOT_INITIALIZED);

  auto span = tracer->CreateSpan(Aws::String(serviceName) + "." + operationName,
                                 {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName},
                                  {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName},
                                  {TracingUtils::SMITHY_SYSTEM_DIMENSION, TracingUtils::SMITHY_METHOD_AWS_VALUE}},
                                 smithy::components::tracing::SpanKind::CLIENT);

  return Aws::Client::AsyncOperationState::MakeCallWithTiming<InvokeOperationOutcome>(
      request, std::move(span),
      [&]() -> InvokeOperationOutcome {
        auto result =
            MakeRequestDeserialize(&request, operationName, httpMethod,
                                   [&](Aws::Endpoint::AWSEndpoint& resolvedEndpoint) -> void { AWS_UNREFERENCED_PARAM(resolvedEndpoint); });
        return result.IsSuccess() ? InvokeOperationOutcome(result.GetResultWithOwnership())
                                  : InvokeOperationOutcome(std::move(result.GetError()));
      },
      TracingUtils::SMITHY_CLIENT_DURATION_METRIC, meter,
      {{TracingUtils::SMITHY_METHOD_DIMENSION, operationName}, {TracingUtils::SMITHY_SERVICE_DIMENSION, serviceName}});
}
AssumeRoleOutcome STSClient::AssumeRole(const AssumeRoleRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssumeRoleOutcome(result.GetResultWithOwnership()) : AssumeRoleOutcome(std::move(result.GetError()));
}

AssumeRoleWithSAMLOutcome STSClient::AssumeRoleWithSAML(const AssumeRoleWithSAMLRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssumeRoleWithSAMLOutcome(result.GetResultWithOwnership())
                            : AssumeRoleWithSAMLOutcome(std::move(result.GetError()));
}

AssumeRoleWithWebIdentityOutcome STSClient::AssumeRoleWithWebIdentity(const AssumeRoleWithWebIdentityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssumeRoleWithWebIdentityOutcome(result.GetResultWithOwnership())
                            : AssumeRoleWithWebIdentityOutcome(std::move(result.GetError()));
}

AssumeRootOutcome STSClient::AssumeRoot(const AssumeRootRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? AssumeRootOutcome(result.GetResultWithOwnership()) : AssumeRootOutcome(std::move(result.GetError()));
}

DecodeAuthorizationMessageOutcome STSClient::DecodeAuthorizationMessage(const DecodeAuthorizationMessageRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? DecodeAuthorizationMessageOutcome(result.GetResultWithOwnership())
                            : DecodeAuthorizationMessageOutcome(std::move(result.GetError()));
}

GetAccessKeyInfoOutcome STSClient::GetAccessKeyInfo(const GetAccessKeyInfoRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetAccessKeyInfoOutcome(result.GetResultWithOwnership())
                            : GetAccessKeyInfoOutcome(std::move(result.GetError()));
}

GetCallerIdentityOutcome STSClient::GetCallerIdentity(const GetCallerIdentityRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCallerIdentityOutcome(result.GetResultWithOwnership())
                            : GetCallerIdentityOutcome(std::move(result.GetError()));
}

GetCertificateOutcome STSClient::GetCertificate(const GetCertificateRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetCertificateOutcome(result.GetResultWithOwnership()) : GetCertificateOutcome(std::move(result.GetError()));
}

GetDelegatedAccessTokenOutcome STSClient::GetDelegatedAccessToken(const GetDelegatedAccessTokenRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetDelegatedAccessTokenOutcome(result.GetResultWithOwnership())
                            : GetDelegatedAccessTokenOutcome(std::move(result.GetError()));
}

GetFederationTokenOutcome STSClient::GetFederationToken(const GetFederationTokenRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetFederationTokenOutcome(result.GetResultWithOwnership())
                            : GetFederationTokenOutcome(std::move(result.GetError()));
}

GetScopedCredentialsOutcome STSClient::GetScopedCredentials(const GetScopedCredentialsRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetScopedCredentialsOutcome(result.GetResultWithOwnership())
                            : GetScopedCredentialsOutcome(std::move(result.GetError()));
}

GetSessionTokenOutcome STSClient::GetSessionToken(const GetSessionTokenRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetSessionTokenOutcome(result.GetResultWithOwnership())
                            : GetSessionTokenOutcome(std::move(result.GetError()));
}

GetTrustBundlesOutcome STSClient::GetTrustBundles(const GetTrustBundlesRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetTrustBundlesOutcome(result.GetResultWithOwnership())
                            : GetTrustBundlesOutcome(std::move(result.GetError()));
}

GetWebIdentityTokenOutcome STSClient::GetWebIdentityToken(const GetWebIdentityTokenRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? GetWebIdentityTokenOutcome(result.GetResultWithOwnership())
                            : GetWebIdentityTokenOutcome(std::move(result.GetError()));
}

IssueWorkloadIdentityContextOutcome STSClient::IssueWorkloadIdentityContext(const IssueWorkloadIdentityContextRequest& request) const {
  auto result = InvokeServiceOperation(request, Aws::Http::HttpMethod::HTTP_POST);
  return result.IsSuccess() ? IssueWorkloadIdentityContextOutcome(result.GetResultWithOwnership())
                            : IssueWorkloadIdentityContextOutcome(std::move(result.GetError()));
}
