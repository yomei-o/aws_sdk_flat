/* aws_sdk_flat: crt/aws-crt-cpp/crt/aws-c-common/source/platform_fallback_stubs/system_info.c */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_AFFINITY_METHOD
#define AWS_AFFINITY_METHOD AWS_AFFINITY_METHOD_NONE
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
#ifndef INTEL_NO_ITTNOTIFY_API
#define INTEL_NO_ITTNOTIFY_API 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef PSAPI_VERSION
#define PSAPI_VERSION 1
#endif
#ifndef WINDOWS_KERNEL_LIB
#define WINDOWS_KERNEL_LIB kernel32
#endif
#elif defined(__MINGW32__)
#ifndef AWS_AFFINITY_METHOD
#define AWS_AFFINITY_METHOD AWS_AFFINITY_METHOD_NONE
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
#ifndef INTEL_NO_ITTNOTIFY_API
#define INTEL_NO_ITTNOTIFY_API 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef PSAPI_VERSION
#define PSAPI_VERSION 1
#endif
#ifndef WINDOWS_KERNEL_LIB
#define WINDOWS_KERNEL_LIB kernel32
#endif
#ifndef _FILE_OFFSET_BITS
#define _FILE_OFFSET_BITS 64
#endif
#endif
#if (defined(_MSC_VER) && !defined(__clang__)) || (defined(__MINGW32__))
#line 1 "aws_c_common_platform_fallback_stubs_system_info.c"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */
#include "aws_common_private_system_info_priv.h"

#include "aws_common_logging.h"

int aws_system_environment_load_platform_impl(struct aws_system_environment *env) {
    (void)env;
    AWS_LOGF_DEBUG(
        AWS_LS_COMMON_GENERAL,
        "id=%p: platform specific environment loading is not implemented for this platform.",
        (void *)env);

    return AWS_OP_SUCCESS;
}

void aws_system_environment_destroy_platform_impl(struct aws_system_environment *env) {
    (void)env;
}

#else
typedef int aws_flat_empty_translation_unit_;
#endif
