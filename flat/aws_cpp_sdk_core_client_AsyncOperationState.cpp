/* aws_sdk_flat: src/aws-cpp-sdk-core/source/client/AsyncOperationState.cpp */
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#ifndef AWS_HAS_ALIGNED_ALLOC
#define AWS_HAS_ALIGNED_ALLOC 1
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#line 1 "aws_cpp_sdk_core_client_AsyncOperationState.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_client_AsyncOperationState.h"
#include "aws_core_utils_threading_Executor.h"

using namespace Aws::Client;
using namespace smithy::components::tracing;

static const char* ASYNC_OPERATION_STATE_TAG = "AsyncOperationState";

class Aws::Client::RequestLifetimeExtension
{
public:
    explicit RequestLifetimeExtension(std::shared_ptr<Aws::AmazonWebServiceRequest> request);
    ~RequestLifetimeExtension();

    RequestLifetimeExtension(const RequestLifetimeExtension&) = delete;
    RequestLifetimeExtension& operator=(const RequestLifetimeExtension&) = delete;

private:
    std::shared_ptr<Aws::AmazonWebServiceRequest> m_request;
    Aws::IOStreamFactory m_responseStreamFactory;
};

OperationTelemetry::OperationTelemetry(std::shared_ptr<TraceSpan> span,
                                       const Aws::String& metricName,
                                       const std::shared_ptr<Meter>& meter,
                                       Aws::Map<Aws::String, Aws::String>&& attributes)
    : m_span(std::move(span)),
      m_durationTimer(metricName, meter, std::move(attributes))
{
}

OperationTelemetry::~OperationTelemetry() = default;

RequestLifetimeExtension::RequestLifetimeExtension(std::shared_ptr<Aws::AmazonWebServiceRequest> request)
    : m_request(std::move(request)),
      m_responseStreamFactory(m_request->GetResponseStreamFactory())
{
    auto extendedRequest = m_request;
    auto responseStreamFactory = m_responseStreamFactory;
    m_request->SetResponseStreamFactory([extendedRequest, responseStreamFactory]() { return responseStreamFactory(); });
}

RequestLifetimeExtension::~RequestLifetimeExtension()
{
    m_request->SetResponseStreamFactory(m_responseStreamFactory);
}

AsyncOperationState::AsyncOperationState(std::shared_ptr<Aws::Utils::Threading::Executor> executor)
    : m_executor(std::move(executor))
{
}

AsyncOperationState::~AsyncOperationState() = default;

bool AsyncOperationState::IsAsyncIOEnabled()
{
#if defined(AWS_CRT_HTTP_USE_ASYNC_IO)
    return true;
#else
    return false;
#endif
}

const std::shared_ptr<Aws::Utils::Threading::Executor>& AsyncOperationState::GetExecutor() const
{
    return m_executor;
}

void AsyncOperationState::AdoptTelemetry(Aws::UniquePtr<OperationTelemetry> telemetry, bool conversionOutsideTiming)
{
    m_telemetry = std::move(telemetry);
    m_conversionOutsideTiming = conversionOutsideTiming;
}

void AsyncOperationState::ExtendRequestLifetime()
{
    if (m_request && !m_requestLifetimeExtension)
    {
        m_requestLifetimeExtension = Aws::MakeUnique<RequestLifetimeExtension>(ASYNC_OPERATION_STATE_TAG, m_request);
    }
}

bool AsyncOperationState::TryTake()
{
    return !m_taken.exchange(true);
}

bool AsyncOperationState::IsTaken() const
{
    return m_taken.load();
}

void AsyncOperationState::BindRequest(std::shared_ptr<Aws::AmazonWebServiceRequest> request)
{
    m_request = std::move(request);
}

void AsyncOperationState::EndTelemetryBeforeConversion()
{
    if (m_conversionOutsideTiming)
    {
        m_telemetry.reset();
    }
}

void AsyncOperationState::EndOperation()
{
    m_telemetry.reset();
    m_requestLifetimeExtension.reset();
    m_request.reset();
}
