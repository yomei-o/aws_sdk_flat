/* aws_sdk_flat: crt/aws-crt-cpp/source/io/Socks5.cpp */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef CJSON_HIDE_SYMBOLS
#define CJSON_HIDE_SYMBOLS 1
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
#elif defined(__MINGW32__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef CJSON_HIDE_SYMBOLS
#define CJSON_HIDE_SYMBOLS 1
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
#elif defined(__linux__)
#ifndef AWS_ENABLE_EPOLL
#define AWS_ENABLE_EPOLL 1
#endif
#ifndef CJSON_HIDE_SYMBOLS
#define CJSON_HIDE_SYMBOLS 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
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
#line 1 "aws_crt_cpp_io_Socks5.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_crt_io_Socks5.h"

#include "aws_io_socks5.h"

namespace Aws
{
    namespace Crt
    {
        namespace Io
        {
            std::shared_ptr<Socks5ProxyNegotiationStrategy> Socks5ProxyNegotiationStrategy::newStrategyNoAuth(
                Allocator *allocator)
            {
                struct aws_socks5_proxy_negotiation_strategy *strategy =
                    aws_socks5_proxy_negotiation_strategy_new_no_auth(allocator);

                Socks5ProxyNegotiationStrategy *t = reinterpret_cast<Socks5ProxyNegotiationStrategy *>(
                    aws_mem_acquire(allocator, sizeof(Socks5ProxyNegotiationStrategy)));
                new (t) Socks5ProxyNegotiationStrategy(strategy);

                return std::shared_ptr<Socks5ProxyNegotiationStrategy>(
                    t,
                    [allocator](Socks5ProxyNegotiationStrategy *strat)
                    {
                        strat->~Socks5ProxyNegotiationStrategy();
                        aws_mem_release(allocator, strat);
                    });
            }

            std::shared_ptr<Socks5ProxyNegotiationStrategy> Socks5ProxyNegotiationStrategy::newStrategyBasicAuth(
                const Socks5BasicAuthOptions &options,
                Allocator *allocator)
            {
                struct aws_socks5_proxy_negotiation_basic_auth_options basic_auth_options;
                AWS_ZERO_STRUCT(basic_auth_options);
                basic_auth_options.username = options.getUsername().cursor();
                basic_auth_options.password = options.getPassword().cursor();

                struct aws_socks5_proxy_negotiation_strategy *strategy =
                    aws_socks5_proxy_negotiation_strategy_new_basic_auth(allocator, &basic_auth_options);

                Socks5ProxyNegotiationStrategy *t = reinterpret_cast<Socks5ProxyNegotiationStrategy *>(
                    aws_mem_acquire(allocator, sizeof(Socks5ProxyNegotiationStrategy)));
                new (t) Socks5ProxyNegotiationStrategy(strategy);

                return std::shared_ptr<Socks5ProxyNegotiationStrategy>(
                    t, [allocator](Socks5ProxyNegotiationStrategy *strat) { Aws::Crt::Delete(strat, allocator); });
            }

            Socks5ProxyNegotiationStrategy::Socks5ProxyNegotiationStrategy(
                struct aws_socks5_proxy_negotiation_strategy *strategy) noexcept
                : m_strategy(strategy)
            {
            }

            Socks5ProxyNegotiationStrategy::~Socks5ProxyNegotiationStrategy()
            {
                aws_socks5_proxy_negotiation_strategy_release(m_strategy);
            }

            Socks5ProxyOptions::Socks5ProxyOptions(
                const Aws::Crt::String &proxyHost,
                uint16_t proxyPort,
                std::shared_ptr<Socks5ProxyNegotiationStrategy> strategy) noexcept
                : m_proxyHost(proxyHost), m_proxyPort(proxyPort), m_strategy(std::move(strategy)),
                  m_timeout(std::chrono::milliseconds(0))
            {
            }

            Socks5ProxyOptions::Socks5ProxyOptions(const Socks5ProxyOptions &rhs) noexcept
                : m_proxyHost(rhs.m_proxyHost), m_proxyPort(rhs.m_proxyPort), m_strategy(rhs.m_strategy),
                  m_timeout(rhs.m_timeout)
            {
            }

            Socks5ProxyOptions::Socks5ProxyOptions(Socks5ProxyOptions &&rhs) noexcept
                : m_proxyHost(std::move(rhs.m_proxyHost)), m_proxyPort(rhs.m_proxyPort),
                  m_strategy(std::move(rhs.m_strategy)), m_timeout(std::move(rhs.m_timeout))
            {
            }

            Socks5ProxyOptions &Socks5ProxyOptions::operator=(const Socks5ProxyOptions &rhs)
            {
                if (this != &rhs)
                {
                    m_proxyHost = rhs.m_proxyHost;
                    m_proxyPort = rhs.m_proxyPort;
                    m_strategy = rhs.m_strategy;
                    m_timeout = rhs.m_timeout;
                }

                return *this;
            }

            Socks5ProxyOptions &Socks5ProxyOptions::operator=(Socks5ProxyOptions &&rhs) noexcept
            {
                if (this != &rhs)
                {
                    m_proxyHost = std::move(rhs.m_proxyHost);
                    m_proxyPort = rhs.m_proxyPort;
                    m_strategy = std::move(rhs.m_strategy);
                    m_timeout = rhs.m_timeout;
                }

                return *this;
            }

            Socks5ProxyOptions &Socks5ProxyOptions::withTimeout(std::chrono::milliseconds timeout) noexcept
            {
                m_timeout = timeout;

                return *this;
            }
        } // namespace Io
    } // namespace Crt
} // namespace Aws
