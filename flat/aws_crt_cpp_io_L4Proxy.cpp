/* aws_sdk_flat: crt/aws-crt-cpp/source/io/L4Proxy.cpp */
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
#line 1 "aws_crt_cpp_io_L4Proxy.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_crt_io_L4Proxy.h"

#include "aws_io_l4_proxy.h"
#include "aws_io_socks5.h"
#include "aws_crt_io_Socks5.h"

namespace Aws
{
    namespace Crt
    {
        namespace Io
        {
            L4ProxyConfig::L4ProxyConfig(struct aws_l4_proxy_config *l4_proxy_config) : m_l4ProxyConfig(l4_proxy_config)
            {
            }

            L4ProxyConfig::~L4ProxyConfig()
            {
                aws_l4_proxy_config_release(m_l4ProxyConfig);
            }

            std::shared_ptr<L4ProxyConfig> L4ProxyConfig::newSocks5ProxyConfig(
                const Socks5ProxyOptions &options,
                Allocator *allocator)
            {
                struct aws_socks5_proxy_options proxy_options;
                AWS_ZERO_STRUCT(proxy_options);
                proxy_options.proxy_host = aws_byte_cursor_from_c_str(options.proxyHost().c_str());
                proxy_options.proxy_port = options.proxyPort();
                proxy_options.negotiation_strategy = options.strategy()->get();
                proxy_options.negotiation_timeout_ms =
                    static_cast<uint32_t>(aws_min_u64(UINT32_MAX, options.timeout().count()));

                struct aws_l4_proxy_config *l4_proxy_config = aws_l4_proxy_config_new_socks5(allocator, &proxy_options);

                L4ProxyConfig *t = reinterpret_cast<L4ProxyConfig *>(aws_mem_acquire(allocator, sizeof(L4ProxyConfig)));
                new (t) L4ProxyConfig(l4_proxy_config);

                return std::shared_ptr<L4ProxyConfig>(
                    t, [allocator](L4ProxyConfig *config) { Aws::Crt::Delete(config, allocator); });
            }
        } // namespace Io
    } // namespace Crt
} // namespace Aws