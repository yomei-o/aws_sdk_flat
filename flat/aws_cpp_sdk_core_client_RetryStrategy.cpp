/* aws_sdk_flat: src/aws-cpp-sdk-core/source/client/RetryStrategy.cpp */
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
#line 1 "aws_cpp_sdk_core_client_RetryStrategy.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_client_AWSError.h"
#include "aws_core_client_CoreErrors.h"
#include "aws_core_client_RetryStrategy.h"
#include "aws_core_internal_RetryStrategyImpl.h"
#include "aws_core_utils_Outcome.h"
#include "aws_core_utils_StringUtils.h"
#include "aws_core_utils_local_Random.h"
#include "aws_core_utils_logging_LogMacros.h"

using namespace Aws::Utils::Threading;
using namespace Aws::Client;

namespace {
    const char RETRY_STRATEGY_TAG[] = "StandardRetryStrategy";

    std::shared_ptr<RetryQuotaContainer> QuotaContainerOrDefault(std::shared_ptr<RetryQuotaContainer> retryQuotaContainer)
    {
        return retryQuotaContainer ? retryQuotaContainer : Aws::MakeShared<ThrottleBasedRetryQuotaContainer>(RETRY_STRATEGY_TAG);
    }

    StandardRetryStrategyOptions MakeOptions(long maxAttempts, std::shared_ptr<RetryQuotaContainer> retryQuotaContainer)
    {
        StandardRetryStrategyOptions options;
        options.maxAttempts = maxAttempts;
        options.retryQuotaContainer = std::move(retryQuotaContainer);
        return options;
    }

    StandardRetryStrategyOptions MakeOptions(long maxAttempts, double transientBackoffBaseSec)
    {
        StandardRetryStrategyOptions options;
        options.maxAttempts = maxAttempts;
        options.transientBackoffBaseSec = transientBackoffBaseSec;
        return options;
    }
} // anonymous namespace

namespace Aws
{
    namespace Client
    {
        namespace Internal
        {
            bool IsLegacyRetryStrategy(const RetryStrategy* retryStrategy)
            {
                return retryStrategy && Aws::String("default") == retryStrategy->GetStrategyName();
            }
        } // namespace Internal
    } // namespace Client
} // namespace Aws

namespace Aws
{
    namespace Client
    {
        static const int INITIAL_RETRY_TOKENS = 500;
        static const int RETRY_COST = 5;
        static const int TIMEOUT_RETRY_COST = 10;

        StandardRetryStrategy::StandardRetryStrategy(const StandardRetryStrategyOptions& options)
            : m_retryQuotaContainer(QuotaContainerOrDefault(options.retryQuotaContainer)), m_maxAttempts(options.maxAttempts),
              m_transientBackoffBaseSec(options.transientBackoffBaseSec) {}

        StandardRetryStrategy::StandardRetryStrategy(long maxAttempts)
            : StandardRetryStrategy(MakeOptions(maxAttempts, nullptr)) {}

        StandardRetryStrategy::StandardRetryStrategy(std::shared_ptr<RetryQuotaContainer> retryQuotaContainer, long maxAttempts)
            : StandardRetryStrategy(MakeOptions(maxAttempts, std::move(retryQuotaContainer))) {}

        StandardRetryStrategy::StandardRetryStrategy(long maxAttempts, double transientBackoffBaseSec)
            : StandardRetryStrategy(MakeOptions(maxAttempts, transientBackoffBaseSec)) {}

        StandardRetryStrategy::~StandardRetryStrategy() = default;

        void StandardRetryStrategy::RequestBookkeeping(const HttpResponseOutcome& httpResponseOutcome)
        {
            if (httpResponseOutcome.IsSuccess())
            {
                m_retryQuotaContainer->ReleaseRetryQuota(NO_RETRY_INCREMENT);
            }
        }

        void StandardRetryStrategy::RequestBookkeeping(const HttpResponseOutcome& httpResponseOutcome, const AWSError<CoreErrors>& lastError)
        {
            if (httpResponseOutcome.IsSuccess())
            {
                m_retryQuotaContainer->ReleaseRetryQuota(lastError);
            }
        }

        bool StandardRetryStrategy::ShouldRetry(const AWSError<CoreErrors>& error, long attemptedRetries) const
        {
            if (!error.ShouldRetry())
                return false;

            if (attemptedRetries + 1 >= m_maxAttempts)
                return false;

            return m_retryQuotaContainer->AcquireRetryQuota(error);
        }

        long StandardRetryStrategy::CalculateDelayBeforeNextRetry(const AWSError<CoreErrors>& error, long attemptedRetries) const
        {
            double x = error.ShouldThrottle() ? 1.0 : m_transientBackoffBaseSec;
            double exponentialPart = x * static_cast<double>(1L << (std::min)(attemptedRetries, 30L));
            double cappedPart = (std::min)(exponentialPart, 20.0);

            double b = static_cast<double>(Aws::Utils::GetRandomValue() % 10000) / 10000.0;
            double t_i = b * cappedPart;

            const auto& headers = error.GetResponseHeaders();
            auto it = headers.find("x-amz-retry-after");
            if (it != headers.end())
            {
                long long headerMs = Aws::Utils::StringUtils::ConvertToInt64(it->second.c_str());
                if (headerMs >= 0)
                {
                    double headerSec = static_cast<double>(headerMs) / 1000.0;
                    double clamped = (std::max)(t_i, (std::min)(headerSec, 5.0 + t_i));
                    return static_cast<long>(clamped * 1000.0);
                }
                AWS_LOGSTREAM_DEBUG(RETRY_STRATEGY_TAG, "Ignoring invalid x-amz-retry-after value: " << it->second);
            }

            return static_cast<long>(t_i * 1000.0);
        }

        DefaultRetryQuotaContainer::DefaultRetryQuotaContainer() : m_retryQuota(INITIAL_RETRY_TOKENS)
        {}

        bool DefaultRetryQuotaContainer::AcquireRetryQuota(int capacityAmount)
        {
            WriterLockGuard guard(m_retryQuotaLock);

            if (capacityAmount > m_retryQuota)
            {
                return false;
            }
            else
            {
                m_retryQuota -= capacityAmount;
                return true;
            }
        }

        bool DefaultRetryQuotaContainer::AcquireRetryQuota(const AWSError<CoreErrors>& error)
        {
            int capacityAmount = error.GetErrorType() == CoreErrors::REQUEST_TIMEOUT ? TIMEOUT_RETRY_COST : RETRY_COST;
            return AcquireRetryQuota(capacityAmount);
        }

        void DefaultRetryQuotaContainer::ReleaseRetryQuota(int capacityAmount)
        {
            WriterLockGuard guard(m_retryQuotaLock);
            m_retryQuota = (std::min)(m_retryQuota + capacityAmount, INITIAL_RETRY_TOKENS);
        }

        void DefaultRetryQuotaContainer::ReleaseRetryQuota(const AWSError<CoreErrors>& error)
        {
            int capacityAmount = error.GetErrorType() == CoreErrors::REQUEST_TIMEOUT ? TIMEOUT_RETRY_COST : RETRY_COST;
            ReleaseRetryQuota(capacityAmount);
        }
    }
}
