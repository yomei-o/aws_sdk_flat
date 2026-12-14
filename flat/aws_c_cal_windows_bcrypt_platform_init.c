/* aws_sdk_flat: crt/aws-crt-cpp/crt/aws-c-cal/source/windows/bcrypt_platform_init.c */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef INTEL_NO_ITTNOTIFY_API
#define INTEL_NO_ITTNOTIFY_API 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#elif defined(__MINGW32__)
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef INTEL_NO_ITTNOTIFY_API
#define INTEL_NO_ITTNOTIFY_API 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef _FILE_OFFSET_BITS
#define _FILE_OFFSET_BITS 64
#endif
#endif
#if (defined(_MSC_VER) && !defined(__clang__)) || (defined(__MINGW32__))
#line 1 "aws_c_cal_windows_bcrypt_platform_init.c"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_common_allocator.h"

#if defined(AWS_USE_LIBCRYPTO_TO_SUPPORT_ED25519_EVERYWHERE)
#    include "aws_cal_private_opensslcrypto_common.h"
#endif

void aws_cal_platform_init(struct aws_allocator *allocator) {
#if defined(AWS_USE_LIBCRYPTO_TO_SUPPORT_ED25519_EVERYWHERE)
    aws_validate_libcrypto_linkage();
#endif
    (void)allocator;
}

void aws_cal_platform_clean_up(void) {}

void aws_cal_platform_thread_clean_up(void) {}

#else
typedef int aws_flat_empty_translation_unit_;
#endif
