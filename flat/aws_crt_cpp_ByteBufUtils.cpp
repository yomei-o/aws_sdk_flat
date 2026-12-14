/* aws_sdk_flat: crt/aws-crt-cpp/source/ByteBufUtils.cpp */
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
#line 1 "aws_crt_cpp_ByteBufUtils.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_crt_ByteBufUtils.h"

namespace Aws
{
    namespace Crt
    {
        /*
         * Basic invariant
         *   m_buffer is always
         *     (1) zeroed, or
         *     (2) is valid and references a sequence of one or more bytes
         */

        ManagedByteBuffer::ManagedByteBuffer() noexcept
        {
            AWS_ZERO_STRUCT(m_buffer);
        }

        ManagedByteBuffer::ManagedByteBuffer(const struct aws_byte_buf &buf) noexcept
        {
            struct aws_allocator *allocator = buf.allocator;
            size_t len = buf.len;
            if (allocator && len > 0)
            {
                aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, aws_byte_cursor_from_buf(&buf));
            }
            else
            {
                AWS_ZERO_STRUCT(m_buffer);
            }
        }

        ManagedByteBuffer::ManagedByteBuffer(struct aws_byte_cursor cursor, Allocator *allocator) noexcept
        {
            size_t len = cursor.len;
            if (allocator && len > 0)
            {
                aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, cursor);
            }
            else
            {
                AWS_ZERO_STRUCT(m_buffer);
            }
        }

        ManagedByteBuffer::ManagedByteBuffer(const char *cstring, Allocator *allocator) noexcept
        {
            size_t len = 0;

            if (cstring != NULL)
            {
                len = strlen(cstring);
            }

            if (allocator && len > 0)
            {
                aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, aws_byte_cursor_from_array(cstring, len));
            }
            else
            {
                AWS_ZERO_STRUCT(m_buffer);
            }
        }

        ManagedByteBuffer::ManagedByteBuffer(const Aws::Crt::String &value) noexcept
        {
            struct aws_allocator *allocator = value.get_allocator().m_allocator;
            size_t len = value.size();
            if (allocator && len > 0)
            {
                aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, aws_byte_cursor_from_array(value.data(), len));
            }
            else
            {
                AWS_ZERO_STRUCT(m_buffer);
            }
        }

        ManagedByteBuffer::ManagedByteBuffer(uint8_t *data, size_t len, Allocator *allocator) noexcept
        {
            if (allocator && len > 0)
            {
                aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, aws_byte_cursor_from_array(data, len));
            }
            else
            {
                AWS_ZERO_STRUCT(m_buffer);
            }
        }

        ManagedByteBuffer::ManagedByteBuffer(const ManagedByteBuffer &rhs) noexcept
        {
            struct aws_allocator *allocator = rhs.m_buffer.allocator;
            if (allocator && rhs.m_buffer.len > 0)
            {
                aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, aws_byte_cursor_from_buf(&rhs.m_buffer));
            }
            else
            {
                AWS_ZERO_STRUCT(m_buffer);
            }
        }

        ManagedByteBuffer::ManagedByteBuffer(ManagedByteBuffer &&rhs) noexcept
        {
            m_buffer = rhs.m_buffer;
            AWS_ZERO_STRUCT(rhs.m_buffer);
        }

        ManagedByteBuffer &ManagedByteBuffer::operator=(const ManagedByteBuffer &rhs) noexcept
        {
            if (this != &rhs)
            {
                aws_byte_buf_clean_up(&m_buffer);

                struct aws_allocator *allocator = rhs.m_buffer.allocator;
                if (allocator && rhs.m_buffer.len > 0)
                {
                    aws_byte_buf_init_copy_from_cursor(&m_buffer, allocator, aws_byte_cursor_from_buf(&rhs.m_buffer));
                }
                else
                {
                    AWS_ZERO_STRUCT(m_buffer);
                }
            }

            return *this;
        }

        ManagedByteBuffer &ManagedByteBuffer::operator=(ManagedByteBuffer &&rhs) noexcept
        {
            if (this != &rhs)
            {
                aws_byte_buf_clean_up(&m_buffer);
                m_buffer = rhs.m_buffer;
                AWS_ZERO_STRUCT(rhs.m_buffer);
            }

            return *this;
        }

        ManagedByteBuffer::~ManagedByteBuffer()
        {
            aws_byte_buf_clean_up(&m_buffer);
        }
    } // namespace Crt
} // namespace Aws