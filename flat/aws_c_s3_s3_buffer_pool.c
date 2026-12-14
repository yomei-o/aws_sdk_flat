/* aws_sdk_flat: crt/aws-crt-cpp/crt/aws-c-s3/source/s3_buffer_pool.c */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_S3_CLIENT_VERSION
#define AWS_S3_CLIENT_VERSION "1.5.2"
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
#elif defined(__MINGW32__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_S3_CLIENT_VERSION
#define AWS_S3_CLIENT_VERSION "1.5.2"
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
#ifndef _FILE_OFFSET_BITS
#define _FILE_OFFSET_BITS 64
#endif
#elif defined(__linux__)
#ifndef AWS_ENABLE_EPOLL
#define AWS_ENABLE_EPOLL 1
#endif
#ifndef AWS_S3_CLIENT_VERSION
#define AWS_S3_CLIENT_VERSION "1.5.2"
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
#ifndef AWS_SDK_USE_CRT_HTTP
#define AWS_SDK_USE_CRT_HTTP 1
#endif
#ifndef HAVE_H2_CLIENT
#define HAVE_H2_CLIENT 1
#endif
#endif
#line 1 "aws_c_s3_s3_buffer_pool.c"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_s3_s3_buffer_pool.h"
#include "aws_s3_private_s3_default_buffer_pool.h"

AWS_FUTURE_T_POINTER_WITH_RELEASE_IMPLEMENTATION(
    aws_future_s3_buffer_ticket,
    struct aws_s3_buffer_ticket,
    aws_s3_buffer_ticket_release)

struct aws_s3_buffer_pool *aws_s3_buffer_pool_acquire(struct aws_s3_buffer_pool *buffer_pool) {
    if (buffer_pool != NULL) {
        if (buffer_pool->vtable->acquire) {
            buffer_pool->vtable->acquire(buffer_pool);
        } else {
            aws_ref_count_acquire(&buffer_pool->ref_count);
        }
    }
    return buffer_pool;
}

struct aws_s3_buffer_pool *aws_s3_buffer_pool_release(struct aws_s3_buffer_pool *buffer_pool) {
    if (buffer_pool != NULL) {
        if (buffer_pool->vtable->release) {
            buffer_pool->vtable->release(buffer_pool);
        } else {
            aws_ref_count_release(&buffer_pool->ref_count);
        }
    }
    return NULL;
}

struct aws_future_s3_buffer_ticket *aws_s3_buffer_pool_reserve(
    struct aws_s3_buffer_pool *buffer_pool,
    struct aws_s3_buffer_pool_reserve_meta meta) {
    AWS_PRECONDITION(buffer_pool);

    return buffer_pool->vtable->reserve(buffer_pool, meta);
}

void aws_s3_buffer_pool_trim(struct aws_s3_buffer_pool *buffer_pool) {
    AWS_PRECONDITION(buffer_pool);

    buffer_pool->vtable->trim(buffer_pool);
}

int aws_s3_buffer_pool_add_preallocated_buffer(
    struct aws_s3_buffer_pool *buffer_pool,
    struct aws_s3_meta_request *meta_request,
    struct aws_byte_buf *buffer) {
    AWS_ERROR_PRECONDITION(buffer_pool);
    AWS_ERROR_PRECONDITION(meta_request);
    AWS_ERROR_PRECONDITION(buffer);

    if (buffer_pool->vtable->add_preallocated_buffer == NULL) {
        return aws_raise_error(AWS_ERROR_UNSUPPORTED_OPERATION);
    }
    return buffer_pool->vtable->add_preallocated_buffer(buffer_pool, meta_request, buffer);
}

void aws_s3_buffer_pool_remove_preallocated_buffer(
    struct aws_s3_buffer_pool *buffer_pool,
    struct aws_s3_meta_request *meta_request) {
    AWS_PRECONDITION(buffer_pool);
    AWS_PRECONDITION(meta_request);

    if (buffer_pool->vtable->remove_preallocated_buffer != NULL) {
        buffer_pool->vtable->remove_preallocated_buffer(buffer_pool, meta_request);
    }
}

struct aws_s3_buffer_ticket *aws_s3_buffer_ticket_acquire(struct aws_s3_buffer_ticket *ticket) {
    if (ticket != NULL) {
        if (ticket->vtable->acquire) {
            ticket->vtable->acquire(ticket);
        } else {
            aws_ref_count_acquire(&ticket->ref_count);
        }
    }
    return ticket;
}

struct aws_s3_buffer_ticket *aws_s3_buffer_ticket_release(struct aws_s3_buffer_ticket *ticket) {
    if (ticket != NULL) {
        if (ticket->vtable->release) {
            ticket->vtable->release(ticket);
        } else {
            aws_ref_count_release(&ticket->ref_count);
        }
    }
    return NULL;
}

struct aws_byte_buf aws_s3_buffer_ticket_claim(struct aws_s3_buffer_ticket *ticket) {
    AWS_PRECONDITION(ticket);

    return ticket->vtable->claim(ticket);
}

int aws_s3_buffer_pool_add_special_size(struct aws_s3_buffer_pool *buffer_pool, size_t buffer_size) {
    AWS_ERROR_PRECONDITION(buffer_pool);
    AWS_ERROR_PRECONDITION(buffer_size > 0);

    if (buffer_pool->vtable->add_special_size) {
        return buffer_pool->vtable->add_special_size(buffer_pool, buffer_size);
    }

    /* If vtable function not implemented, return success (no-op) */
    return AWS_OP_SUCCESS;
}

void aws_s3_buffer_pool_release_special_size(struct aws_s3_buffer_pool *buffer_pool, size_t buffer_size) {
    AWS_PRECONDITION(buffer_pool);

    if (buffer_pool->vtable->release_special_size) {
        buffer_pool->vtable->release_special_size(buffer_pool, buffer_size);
    }
}

uint64_t aws_s3_buffer_pool_derive_aligned_buffer_size(struct aws_s3_buffer_pool *buffer_pool, uint64_t size) {
    if (buffer_pool && buffer_pool->vtable->derive_aligned_buffer_size) {
        return buffer_pool->vtable->derive_aligned_buffer_size(buffer_pool, size);
    }
    return size;
}
