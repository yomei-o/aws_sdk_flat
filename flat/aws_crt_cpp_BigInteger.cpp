/* aws_sdk_flat: crt/aws-crt-cpp/source/BigInteger.cpp */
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
#line 1 "aws_crt_cpp_BigInteger.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_crt_BigInteger.h"

#include "aws_crt_Api.h"

namespace Aws
{
    namespace Crt
    {
        BigInteger::BigInteger() noexcept : BigInteger(ApiAllocator()) {}

        BigInteger::BigInteger(Allocator *allocator) noexcept
            : BigInteger(aws_big_integer_new(allocator, ByteCursor{0, nullptr}, false))
        {
        }

        Optional<BigInteger> BigInteger::FromString(ByteCursor str, Allocator *allocator) noexcept
        {
            auto *cval = aws_big_integer_new_from_cursor(allocator, str);
            if (cval == nullptr)
            {
                return {};
            }

            return BigInteger(cval);
        }

        String BigInteger::ToString() const noexcept
        {
            String str;

            auto cap = aws_big_integer_max_strlen(m_value.get());
            str.resize(cap);

            auto buf = aws_byte_buf_from_empty_array(&str[0], cap);
            if (aws_byte_buf_append_big_integer(&buf, m_value.get()) != AWS_OP_SUCCESS)
            {
                return {};
            }

            str.resize(buf.len);
            return str;
        }

        bool BigInteger::operator==(const BigInteger &other) const noexcept
        {
            return aws_big_integer_eq(m_value.get(), other.m_value.get());
        }

        bool BigInteger::operator!=(const BigInteger &other) const noexcept
        {
            return !(*this == other);
        }
    } // namespace Crt
} // namespace Aws
