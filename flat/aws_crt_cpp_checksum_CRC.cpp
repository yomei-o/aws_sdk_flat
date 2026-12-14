/* aws_sdk_flat: crt/aws-crt-cpp/source/checksum/CRC.cpp */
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
#line 1 "aws_crt_cpp_checksum_CRC.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_crt_checksum_CRC.h"

#include "aws_checksums_crc.h"

namespace Aws
{
    namespace Crt
    {
        namespace Checksum
        {
            uint32_t ComputeCRC32(ByteCursor input, uint32_t previousCRC32) noexcept
            {
                return aws_checksums_crc32_ex(input.ptr, input.len, previousCRC32);
            }

            uint32_t ComputeCRC32C(ByteCursor input, uint32_t previousCRC32C) noexcept
            {
                return aws_checksums_crc32c_ex(input.ptr, input.len, previousCRC32C);
            }

            uint64_t ComputeCRC64NVME(ByteCursor input, uint64_t previousCRC64NVME) noexcept
            {
                return aws_checksums_crc64nvme_ex(input.ptr, input.len, previousCRC64NVME);
            }

            uint32_t CombineCRC32(uint32_t crc1, uint32_t crc2, uint64_t len2) noexcept
            {
                return aws_checksums_crc32_combine(crc1, crc2, len2);
            }

            uint32_t CombineCRC32C(uint32_t crc1, uint32_t crc2, uint64_t len2) noexcept
            {
                return aws_checksums_crc32c_combine(crc1, crc2, len2);
            }

            uint64_t CombineCRC64NVME(uint64_t crc1, uint64_t crc2, uint64_t len2) noexcept
            {
                return aws_checksums_crc64nvme_combine(crc1, crc2, len2);
            }

        } // namespace Checksum
    } // namespace Crt
} // namespace Aws
