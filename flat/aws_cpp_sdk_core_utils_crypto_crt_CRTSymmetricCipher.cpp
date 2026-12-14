/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/crypto/crt/CRTSymmetricCipher.cpp */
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
#line 1 "aws_cpp_sdk_core_utils_crypto_crt_CRTSymmetricCipher.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_crypto_crt_CRTSymmetricCipher.h"

namespace Aws
{
    namespace Utils
    {
        namespace Crypto
        {
            CRTSymmetricCipher::CRTSymmetricCipher(Crt::Crypto::SymmetricCipher &&toMove) : SymmetricCipher(), m_cipher(std::move(toMove))
            {
                if (m_cipher)
                {
                    auto ivCur = m_cipher.GetIV();
                    m_initializationVector = CryptoBuffer(ivCur.ptr, ivCur.len);

                    auto keyCur = m_cipher.GetKey();
                    m_key = CryptoBuffer(keyCur.ptr, keyCur.len);

                    auto tagCur = m_cipher.GetTag();

                    if (tagCur.len)
                    {
                        m_tag = CryptoBuffer(tagCur.ptr, tagCur.len);
                    }
                }
            }

            CryptoBuffer CRTSymmetricCipher::EncryptBuffer(const CryptoBuffer &unEncryptedData)
            {
                auto resultBuffer = Crt::ByteBufInit(get_aws_allocator(), Crt::Crypto::AES_256_CIPHER_BLOCK_SIZE);
                Crt::ByteCursor toEncrypt = Crt::ByteCursorFromArray(unEncryptedData.GetUnderlyingData(), unEncryptedData.GetLength());

                if (m_cipher.Encrypt(toEncrypt, resultBuffer))
                {
                    return {std::move(resultBuffer)};
                }
                Crt::ByteBufDelete(resultBuffer);
                return {0};
            }

            CryptoBuffer CRTSymmetricCipher::FinalizeEncryption()
            {
                auto resultBuffer = Crt::ByteBufInit(get_aws_allocator(), Crt::Crypto::AES_256_CIPHER_BLOCK_SIZE);

                if (m_cipher.FinalizeEncryption(resultBuffer))
                {
                    auto tagCur = m_cipher.GetTag();
                    m_tag = CryptoBuffer(tagCur.ptr, tagCur.len);
                    return {std::move(resultBuffer)};
                }
                Crt::ByteBufDelete(resultBuffer);
                return {0};
            }

            CryptoBuffer CRTSymmetricCipher::DecryptBuffer(const CryptoBuffer &encryptedData)
            {
                auto resultBuffer = Crt::ByteBufInit(get_aws_allocator(), Crt::Crypto::AES_256_CIPHER_BLOCK_SIZE);
                Crt::ByteCursor toDecrypt = encryptedData.GetUnderlyingData() != nullptr ?
                    Crt::ByteCursorFromArray(encryptedData.GetUnderlyingData(), encryptedData.GetLength()):
                    Crt::ByteCursorFromCString("");

                if (m_cipher.Decrypt(toDecrypt, resultBuffer))
                {
                    return {std::move(resultBuffer)};
                }
                Crt::ByteBufDelete(resultBuffer);
                return (0);
            }

            CryptoBuffer CRTSymmetricCipher::FinalizeDecryption()
            {;
                auto resultBuffer = Crt::ByteBufInit(get_aws_allocator(), Crt::Crypto::AES_256_CIPHER_BLOCK_SIZE);

                if (m_cipher.FinalizeDecryption(resultBuffer))
                {
                    return {std::move(resultBuffer)};
                }
                Crt::ByteBufDelete(resultBuffer);
                return {0};
            }

            void CRTSymmetricCipher::Reset()
            {
                m_lastFetchedTag = GetTag();
                m_cipher.Reset();
                m_cipher.SetTag(Crt::ByteCursorFromArray(m_lastFetchedTag.GetUnderlyingData(), m_lastFetchedTag.GetLength()));
            }

            bool CRTSymmetricCipher::Good() const
            {
                return m_cipher.GetState() == Crt::Crypto::SymmetricCipherState::Finalized || m_cipher.operator bool();
            }
        }
    }
}
