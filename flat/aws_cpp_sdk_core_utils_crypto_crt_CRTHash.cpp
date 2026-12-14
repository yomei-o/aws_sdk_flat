/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/crypto/crt/CRTHash.cpp */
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
#line 1 "aws_cpp_sdk_core_utils_crypto_crt_CRTHash.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_crypto_crt_CRTHash.h"
#include "aws_core_utils_logging_LogMacros.h"

namespace Aws
{
    namespace Utils
    {
        namespace Crypto
        {
            static const char CRT_HASH_LOG_TAG[] = "CRTHash";

            CRTHash::CRTHash(Crt::Crypto::Hash &&toSeat) : m_hash(std::move(toSeat)) {}

            HashResult Crypto::CRTHash::Calculate(const String &str)
            {
                auto inputCur = Crt::ByteCursorFromArray((uint8_t *)str.data(), str.size());
                ByteBuffer resultBuffer(m_hash.DigestSize());
                Crt::ByteBuf outBuf = Crt::ByteBufFromEmptyArray(resultBuffer.GetUnderlyingData(), resultBuffer.GetSize());

                if (m_hash.ComputeOneShot(inputCur, outBuf))
                {
                    resultBuffer.SetLength(m_hash.DigestSize());
                    return resultBuffer;
                }

                return false;
            }

            Crypto::HashResult Crypto::CRTHash::Calculate(IStream &stream) {
                if (stream.bad())
                {
                    AWS_LOGSTREAM_ERROR(CRT_HASH_LOG_TAG, "CRT Hash Update Failed stream in valid state")
                    return false;
                }
                stream.seekg(0, stream.beg);
                if (stream.bad())
                {
                    AWS_LOGSTREAM_ERROR(CRT_HASH_LOG_TAG, "CRT Hash Update Failed stream in valid state")
                    return false;
                }
                const auto result = [this, &stream]() -> HashResult {
                    uint8_t streamBuffer[Aws::Utils::Crypto::Hash::INTERNAL_HASH_STREAM_BUFFER_SIZE];
                    while (stream.good())
                    {
                        stream.read((char *)streamBuffer, Aws::Utils::Crypto::Hash::INTERNAL_HASH_STREAM_BUFFER_SIZE);
                        std::streamsize bytesRead = stream.gcount();
                        if (bytesRead > 0)
                        {
                            auto curToHash = Crt::ByteCursorFromArray(streamBuffer, static_cast<size_t>(bytesRead));
                            if (!m_hash.Update(curToHash))
                            {
                                AWS_LOGSTREAM_ERROR(CRT_HASH_LOG_TAG, "CRT Hash Update Failed with error code: " << m_hash.LastError())
                                return false;
                            }
                        }
                    }

                    if (!stream.eof())
                    {
                        return false;
                    }

                    ByteBuffer resultBuffer(m_hash.DigestSize());
                    auto outBuffer = Crt::ByteBufFromEmptyArray(resultBuffer.GetUnderlyingData(), resultBuffer.GetSize());
                    if (!m_hash.Digest(outBuffer))
                    {
                        AWS_LOGSTREAM_ERROR(CRT_HASH_LOG_TAG, "CRT Hash Digest Failed with error code: " << m_hash.LastError())
                        return false;
                    }
                    resultBuffer.SetLength(m_hash.DigestSize());
                    return resultBuffer;
                }();
                stream.clear();
                stream.seekg(0, stream.beg);
                return result;
            }

            void Crypto::CRTHash::Update(unsigned char *string, size_t bufferSize)
            {
                auto inputCur = Crt::ByteCursorFromArray(string, bufferSize);
                (void)m_hash.Update(inputCur);
            }

            Crypto::HashResult Crypto::CRTHash::GetHash() {
                ByteBuffer resultBuffer(m_hash.DigestSize());
                auto outBuffer = Crt::ByteBufFromEmptyArray(resultBuffer.GetUnderlyingData(), resultBuffer.GetSize());
                if (!m_hash.Digest(outBuffer))
                {
                    AWS_LOGSTREAM_ERROR(CRT_HASH_LOG_TAG, "CRT Hash Digest Failed with error code: " << m_hash.LastError())
                    return false;
                }

                resultBuffer.SetLength(m_hash.DigestSize());
                return resultBuffer;
            }
        }
    }
}

