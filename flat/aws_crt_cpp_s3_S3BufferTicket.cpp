/* aws_sdk_flat: crt/aws-crt-cpp/source/s3/S3BufferTicket.cpp */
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
#line 1 "aws_crt_cpp_s3_S3BufferTicket.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_crt_s3_S3BufferTicket.h"

#include "aws_crt_Api.h"

#include "aws_s3_s3_buffer_pool.h"

namespace Aws
{
    namespace Crt
    {
        namespace S3
        {
            // Non-owning: wraps a borrowed CRT ticket handle. The wrapper never
            // releases the handle itself - the reference (if any) is owned by
            // the caller. The stack ticket handed to BodyCallbackEx uses this
            // directly; Acquire() takes a reference and puts the matching
            // release in its shared_ptr deleter.
            S3BufferTicket::S3BufferTicket(struct aws_s3_buffer_ticket *ticket) noexcept : m_ticket(ticket) {}

            std::shared_ptr<S3BufferTicket> S3BufferTicket::Acquire() noexcept
            {
                if (m_ticket == nullptr)
                {
                    return nullptr;
                }
                // Take a reference for the caller, then hand back a heap wrapper
                // whose deleter both releases that reference and frees the
                // wrapper through the CRT allocator. This is the only path that
                // allocates: the per-chunk callback ticket stays on the stack.
                aws_s3_buffer_ticket_acquire(m_ticket);
                struct aws_s3_buffer_ticket *acquired = m_ticket;
                return std::shared_ptr<S3BufferTicket>(
                    Aws::Crt::New<S3BufferTicket>(ApiAllocator(), acquired),
                    [acquired](S3BufferTicket *p)
                    {
                        aws_s3_buffer_ticket_release(acquired);
                        Delete(p, ApiAllocator());
                    });
            }

            ByteCursor S3BufferTicket::Claim() noexcept
            {
                if (m_ticket == nullptr)
                {
                    return ByteCursor{0, nullptr};
                }
                struct aws_byte_buf buffer = aws_s3_buffer_ticket_claim(m_ticket);
                return ByteCursorFromByteBuf(buffer);
            }

        } // namespace S3
    } // namespace Crt
} // namespace Aws
