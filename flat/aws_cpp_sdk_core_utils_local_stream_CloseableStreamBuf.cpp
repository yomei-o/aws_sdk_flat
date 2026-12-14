/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/local/stream/CloseableStreamBuf.cpp */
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
#line 1 "aws_cpp_sdk_core_utils_local_stream_CloseableStreamBuf.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_core_utils_UnreferencedParam.h"
#include "aws_core_utils_local_stream_CloseableStreamBuf.h"
#include "aws_core_utils_stream_ConcurrentStreamBuf.h"
#include "aws_core_utils_stream_HttpWriteDataStreamBuf.h"

namespace {
const char* LOG_TAG = "CloseableStreamBuf";
}

bool Aws::Utils::Stream::CloseableStreamBuf::WaitForDrain(int64_t timeout) {
  AWS_UNREFERENCED_PARAM(timeout);
  return true;
}

void Aws::Utils::Stream::CloseableStreamBuf::Close(Aws::IOStream* pStreamToClose) { AWS_UNREFERENCED_PARAM(pStreamToClose); }

Aws::Utils::Stream::CloseableConcurrentStreamBuf::CloseableConcurrentStreamBuf(size_t bufferSize)
    : CloseableStreamBuf(Aws::MakeUnique<Aws::Utils::Stream::ConcurrentStreamBuf>(LOG_TAG, bufferSize)) {}

bool Aws::Utils::Stream::CloseableConcurrentStreamBuf::WaitForDrain(int64_t timeoutMs) {
  return static_cast<Aws::Utils::Stream::ConcurrentStreamBuf*>(GetStreamBufHandler())->WaitForDrain(timeoutMs);
}

void Aws::Utils::Stream::CloseableConcurrentStreamBuf::Close(Aws::IOStream* stream) {
  static_cast<Aws::Utils::Stream::ConcurrentStreamBuf*>(GetStreamBufHandler())->SetEofInput(stream);
}

Aws::Utils::Stream::CloseableHttpWriteDataStreamBuf::CloseableHttpWriteDataStreamBuf(
    std::shared_ptr<Aws::Utils::Stream::HttpWriteDataStreamBuf> streambuf)
    : CloseableStreamBuf(std::move(streambuf)) {}

void Aws::Utils::Stream::CloseableHttpWriteDataStreamBuf::Close(Aws::IOStream* stream) {
  AWS_UNREFERENCED_PARAM(stream);
  static_cast<Aws::Utils::Stream::HttpWriteDataStreamBuf*>(GetStreamBufHandler())->Close();
}
