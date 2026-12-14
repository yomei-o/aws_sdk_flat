/* aws_sdk_flat: crt/aws-crt-cpp/crt/s2n/tls/s2n_async_offload.c */
#if defined(__linux__)
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef PLATFORM_LINUX
#define PLATFORM_LINUX 1
#endif
#ifndef S2N_ATOMIC_SUPPORTED
#define S2N_ATOMIC_SUPPORTED 1
#endif
#ifndef S2N_BUILD_RELEASE
#define S2N_BUILD_RELEASE 1
#endif
#ifndef S2N_CLOEXEC_SUPPORTED
#define S2N_CLOEXEC_SUPPORTED 1
#endif
#ifndef S2N_CLOEXEC_XOPEN_SUPPORTED
#define S2N_CLOEXEC_XOPEN_SUPPORTED 1
#endif
#ifndef S2N_CLONE_SUPPORTED
#define S2N_CLONE_SUPPORTED 1
#endif
#ifndef S2N_DIAGNOSTICS_POP_SUPPORTED
#define S2N_DIAGNOSTICS_POP_SUPPORTED 1
#endif
#ifndef S2N_DIAGNOSTICS_PUSH_SUPPORTED
#define S2N_DIAGNOSTICS_PUSH_SUPPORTED 1
#endif
#ifndef S2N_EXECINFO_AVAILABLE
#define S2N_EXECINFO_AVAILABLE 1
#endif
#ifndef S2N_FALL_THROUGH_SUPPORTED
#define S2N_FALL_THROUGH_SUPPORTED 1
#endif
#ifndef S2N_FEATURES_AVAILABLE
#define S2N_FEATURES_AVAILABLE 1
#endif
#ifndef S2N_KTLS_SUPPORTED
#define S2N_KTLS_SUPPORTED 1
#endif
#ifndef S2N_LIBCRYPTO_SANITY_PROBE
#define S2N_LIBCRYPTO_SANITY_PROBE 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_ASN1_STRING_GET0_DATA
#define S2N_LIBCRYPTO_SUPPORTS_ASN1_STRING_GET0_DATA 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_ENGINE
#define S2N_LIBCRYPTO_SUPPORTS_ENGINE 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_EVP_MD5_SHA1_HASH
#define S2N_LIBCRYPTO_SUPPORTS_EVP_MD5_SHA1_HASH 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_EVP_MD_CTX_SET_PKEY_CTX
#define S2N_LIBCRYPTO_SUPPORTS_EVP_MD_CTX_SET_PKEY_CTX 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_EVP_RC4
#define S2N_LIBCRYPTO_SUPPORTS_EVP_RC4 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_FLAG_NO_CHECK_TIME
#define S2N_LIBCRYPTO_SUPPORTS_FLAG_NO_CHECK_TIME 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_GET0_CHAIN
#define S2N_LIBCRYPTO_SUPPORTS_GET0_CHAIN 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_PRIVATE_RAND
#define S2N_LIBCRYPTO_SUPPORTS_PRIVATE_RAND 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_RSA_PSS_SIGNING
#define S2N_LIBCRYPTO_SUPPORTS_RSA_PSS_SIGNING 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_SHAKE
#define S2N_LIBCRYPTO_SUPPORTS_SHAKE 1
#endif
#ifndef S2N_LIBCRYPTO_SUPPORTS_X509_STORE_LIST
#define S2N_LIBCRYPTO_SUPPORTS_X509_STORE_LIST 1
#endif
#ifndef S2N_LINUX_SENDFILE
#define S2N_LINUX_SENDFILE 1
#endif
#ifndef S2N_STACKTRACE
#define S2N_STACKTRACE 1
#endif
#ifndef AWS_SDK_USE_CRT_HTTP
#define AWS_SDK_USE_CRT_HTTP 1
#endif
#ifndef HAVE_H2_CLIENT
#define HAVE_H2_CLIENT 1
#endif
#endif
#if (defined(__linux__))
#if (defined(__linux__))
#include "s2n_utils_s2n_prelude.h"
#endif
#line 1 "s2n_tls_s2n_async_offload.c"
/*
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License").
 * You may not use this file except in compliance with the License.
 * A copy of the License is located at
 *
 *  http://aws.amazon.com/apache2.0
 *
 * or in the "license" file accompanying this file. This file is distributed
 * on an "AS IS" BASIS, WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either
 * express or implied. See the License for the specific language governing
 * permissions and limitations under the License.
 */
#include "s2n_tls_s2n_async_offload.h"

#include "s2n_api_s2n.h"
#include "s2n_crypto_s2n_hash.h"
#include "s2n_crypto_s2n_signature.h"
#include "s2n_error_s2n_errno.h"
#include "s2n_tls_s2n_connection.h"
#include "s2n_tls_s2n_handshake.h"
#include "s2n_utils_s2n_blob.h"
#include "s2n_utils_s2n_mem.h"
#include "s2n_utils_s2n_result.h"
#include "s2n_utils_s2n_safety.h"

S2N_RESULT s2n_async_offload_cb_invoke(struct s2n_connection *conn, struct s2n_async_offload_op *op)
{
    RESULT_ENSURE_REF(conn);
    RESULT_ENSURE_REF(conn->config);
    RESULT_ENSURE_REF(conn->config->async_offload_cb);

    RESULT_ENSURE_REF(op);
    RESULT_ENSURE_REF(op->perform);
    RESULT_ENSURE_REF(op->op_data_free);
    RESULT_ENSURE(op->async_state == S2N_ASYNC_NOT_INVOKED, S2N_ERR_ASYNC_MORE_THAN_ONE);

    op->async_state = S2N_ASYNC_INVOKED;
    RESULT_ENSURE(conn->config->async_offload_cb(conn, op, conn->config->async_offload_ctx) == S2N_SUCCESS,
            S2N_ERR_CANCELLED);

    /*
     * If the callback already completed the operation, continue.
     * Otherwise, we need to block s2n_negotiate and wait for the operation to complete.
     */
    if (op->async_state == S2N_ASYNC_COMPLETE) {
        return S2N_RESULT_OK;
    }
    RESULT_BAIL(S2N_ERR_ASYNC_BLOCKED);
}

int s2n_async_offload_op_perform(struct s2n_async_offload_op *op)
{
    POSIX_ENSURE_REF(op);
    POSIX_ENSURE(op->async_state == S2N_ASYNC_INVOKED, S2N_ERR_INVALID_STATE);
    POSIX_ENSURE(op->type != 0, S2N_ERR_INVALID_STATE);

    POSIX_ENSURE_REF(op->conn);
    POSIX_ENSURE_REF(op->perform);

    POSIX_GUARD_RESULT(op->perform(op));
    op->async_state = S2N_ASYNC_COMPLETE;
    return S2N_SUCCESS;
}

/**
 * Unconditionally releases the op's resources, regardless of async_state.
 *
 * This is the connection teardown path (s2n_connection_free / s2n_connection_wipe).
 * It MUST always fully free the op, even if a failed s2n_async_offload_op_perform()
 * left the op in S2N_ASYNC_INVOKED; otherwise the remainder of teardown is skipped
 * and the connection leaks.
 */
S2N_RESULT s2n_async_offload_op_free(struct s2n_async_offload_op *op)
{
    RESULT_ENSURE_REF(op);
    if (op->op_data_free == NULL) {
        return S2N_RESULT_OK;
    }

    RESULT_GUARD(op->op_data_free(op));
    RESULT_CHECKED_MEMSET(op, 0, sizeof(struct s2n_async_offload_op));
    return S2N_RESULT_OK;
}

/**
 * MUST be called at the end of each handshake state handler that may invoke async_offload_cb
 * to clean up the op object for its next use.
 *
 * Unlike s2n_async_offload_op_free(), this is the handshake-path cleanup and refuses
 * to free an op that is still in flight (S2N_ASYNC_INVOKED): s2n still holds
 * references to its data, so wiping mid-negotiation would be a logic error.
 */
S2N_RESULT s2n_async_offload_op_reset(struct s2n_async_offload_op *op)
{
    RESULT_ENSURE_REF(op);
    /* Sync case without the callback: async_offload_cb not invoked in the current state */
    if (op->async_state == S2N_ASYNC_NOT_INVOKED) {
        return S2N_RESULT_OK;
    }

    RESULT_ENSURE(op->async_state == S2N_ASYNC_COMPLETE, S2N_ERR_INVALID_STATE);
    RESULT_GUARD(s2n_async_offload_op_free(op));
    return S2N_RESULT_OK;
}

bool s2n_async_offload_op_is_in_allow_list(struct s2n_config *config, s2n_async_offload_op_type op_type)
{
    return config && (config->async_offload_allow_list & op_type);
}

#else
typedef int aws_flat_empty_translation_unit_;
#endif
