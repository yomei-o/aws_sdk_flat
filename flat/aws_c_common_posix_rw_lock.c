/* aws_sdk_flat: crt/aws-crt-cpp/crt/aws-c-common/source/posix/rw_lock.c */
#if defined(__linux__)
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
#if (defined(__linux__))
#line 1 "aws_c_common_posix_rw_lock.c"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_common_atomics.h"
#include "aws_common_rw_lock.h"

#include "aws_common_posix_common.inl"

int aws_rw_lock_init(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_init(&lock->lock_handle, NULL));
}

void aws_rw_lock_clean_up(struct aws_rw_lock *lock) {

    pthread_rwlock_destroy(&lock->lock_handle);
}

int aws_rw_lock_rlock(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_rdlock(&lock->lock_handle));
}

int aws_rw_lock_wlock(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_wrlock(&lock->lock_handle));
}

int aws_rw_lock_try_rlock(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_tryrdlock(&lock->lock_handle));
}

int aws_rw_lock_try_wlock(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_trywrlock(&lock->lock_handle));
}

int aws_rw_lock_runlock(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_unlock(&lock->lock_handle));
}

int aws_rw_lock_wunlock(struct aws_rw_lock *lock) {

    return aws_private_convert_and_raise_error_code(pthread_rwlock_unlock(&lock->lock_handle));
}

#else
typedef int aws_flat_empty_translation_unit_;
#endif
