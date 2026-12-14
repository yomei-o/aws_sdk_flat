/* aws_sdk_flat: crt/aws-crt-cpp/crt/aws-c-common/source/external/libcbor/cbor/callbacks.c */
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
#elif defined(__linux__)
#ifndef AWS_AFFINITY_METHOD
#define AWS_AFFINITY_METHOD AWS_AFFINITY_METHOD_PTHREAD_ATTR
#endif
#ifndef AWS_PTHREAD_GETNAME_TAKES_3ARGS
#define AWS_PTHREAD_GETNAME_TAKES_3ARGS 1
#endif
#ifndef AWS_PTHREAD_SETNAME_TAKES_2ARGS
#define AWS_PTHREAD_SETNAME_TAKES_2ARGS 1
#endif
#ifndef CJSON_HIDE_SYMBOLS
#define CJSON_HIDE_SYMBOLS 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAVE_SYSCONF
#define HAVE_SYSCONF 1
#endif
#ifndef INTEL_NO_ITTNOTIFY_API
#define INTEL_NO_ITTNOTIFY_API 1
#endif
#ifndef PLATFORM_LINUX
#define PLATFORM_LINUX 1
#endif
#ifndef _POSIX_C_SOURCE
#define _POSIX_C_SOURCE 200809L
#endif
#ifndef _XOPEN_SOURCE
#define _XOPEN_SOURCE 500
#endif
#ifndef AWS_SDK_USE_CRT_HTTP
#define AWS_SDK_USE_CRT_HTTP 1
#endif
#ifndef HAVE_H2_CLIENT
#define HAVE_H2_CLIENT 1
#endif
#endif
#line 1 "aws_c_common_external_libcbor_cbor_callbacks.c"
/*
 * Copyright (c) 2014-2020 Pavel Kalvoda <me@pavelkalvoda.com>
 *
 * libcbor is free software; you can redistribute it and/or modify
 * it under the terms of the MIT license. See LICENSE for details.
 */

#include "aws_c_common_external_libcbor_cbor_callbacks.h"

void cbor_null_uint8_callback(void* _ctx _CBOR_UNUSED,
                              uint8_t _CBOR_UNUSED _val) {}

void cbor_null_uint16_callback(void* _ctx _CBOR_UNUSED,
                               uint16_t _CBOR_UNUSED _val) {}

void cbor_null_uint32_callback(void* _ctx _CBOR_UNUSED,
                               uint32_t _CBOR_UNUSED _val) {}

void cbor_null_uint64_callback(void* _ctx _CBOR_UNUSED,
                               uint64_t _CBOR_UNUSED _val) {}

void cbor_null_negint8_callback(void* _ctx _CBOR_UNUSED,
                                uint8_t _CBOR_UNUSED _val) {}

void cbor_null_negint16_callback(void* _ctx _CBOR_UNUSED,
                                 uint16_t _CBOR_UNUSED _val) {}

void cbor_null_negint32_callback(void* _ctx _CBOR_UNUSED,
                                 uint32_t _CBOR_UNUSED _val) {}

void cbor_null_negint64_callback(void* _ctx _CBOR_UNUSED,
                                 uint64_t _CBOR_UNUSED _val) {}

void cbor_null_string_callback(void* _ctx _CBOR_UNUSED,
                               cbor_data _CBOR_UNUSED _val,
                               uint64_t _CBOR_UNUSED _val2) {}

void cbor_null_string_start_callback(void* _ctx _CBOR_UNUSED) {}

void cbor_null_byte_string_callback(void* _ctx _CBOR_UNUSED,
                                    cbor_data _CBOR_UNUSED _val,
                                    uint64_t _CBOR_UNUSED _val2) {}

void cbor_null_byte_string_start_callback(void* _ctx _CBOR_UNUSED) {}

void cbor_null_array_start_callback(void* _ctx _CBOR_UNUSED,
                                    uint64_t _CBOR_UNUSED _val) {}

void cbor_null_indef_array_start_callback(void* _ctx _CBOR_UNUSED) {}

void cbor_null_map_start_callback(void* _ctx _CBOR_UNUSED,
                                  uint64_t _CBOR_UNUSED _val) {}

void cbor_null_indef_map_start_callback(void* _ctx _CBOR_UNUSED) {}

void cbor_null_tag_callback(void* _ctx _CBOR_UNUSED,
                            uint64_t _CBOR_UNUSED _val) {}

void cbor_null_float2_callback(void* _ctx _CBOR_UNUSED,
                               float _CBOR_UNUSED _val) {}

void cbor_null_float4_callback(void* _ctx _CBOR_UNUSED,
                               float _CBOR_UNUSED _val) {}

void cbor_null_float8_callback(void* _ctx _CBOR_UNUSED,
                               double _CBOR_UNUSED _val) {}

void cbor_null_null_callback(void* _ctx _CBOR_UNUSED) {}

void cbor_null_undefined_callback(void* _ctx _CBOR_UNUSED) {}

void cbor_null_boolean_callback(void* _ctx _CBOR_UNUSED,
                                bool _CBOR_UNUSED _val) {}

void cbor_null_indef_break_callback(void* _ctx _CBOR_UNUSED) {}

CBOR_EXPORT const struct cbor_callbacks cbor_empty_callbacks = {
    /* Type 0 - Unsigned integers */
    .uint8 = cbor_null_uint8_callback,
    .uint16 = cbor_null_uint16_callback,
    .uint32 = cbor_null_uint32_callback,
    .uint64 = cbor_null_uint64_callback,

    /* Type 1 - Negative integers */
    .negint8 = cbor_null_negint8_callback,
    .negint16 = cbor_null_negint16_callback,
    .negint32 = cbor_null_negint32_callback,
    .negint64 = cbor_null_negint64_callback,

    /* Type 2 - Byte strings */
    .byte_string_start = cbor_null_byte_string_start_callback,
    .byte_string = cbor_null_byte_string_callback,

    /* Type 3 - Strings */
    .string_start = cbor_null_string_start_callback,
    .string = cbor_null_string_callback,

    /* Type 4 - Arrays */
    .indef_array_start = cbor_null_indef_array_start_callback,
    .array_start = cbor_null_array_start_callback,

    /* Type 5 - Maps */
    .indef_map_start = cbor_null_indef_map_start_callback,
    .map_start = cbor_null_map_start_callback,

    /* Type 6 - Tags */
    .tag = cbor_null_tag_callback,

    /* Type 7 - Floats & misc */
    /* Type names cannot be member names */
    .float2 = cbor_null_float2_callback,
    /* 2B float is not supported in standard C */
    .float4 = cbor_null_float4_callback,
    .float8 = cbor_null_float8_callback,
    .undefined = cbor_null_undefined_callback,
    .null = cbor_null_null_callback,
    .boolean = cbor_null_boolean_callback,

    /* Shared indefinites */
    .indef_break = cbor_null_indef_break_callback,
};
