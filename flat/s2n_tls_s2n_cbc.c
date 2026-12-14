/* aws_sdk_flat: crt/aws-crt-cpp/crt/s2n/tls/s2n_cbc.c */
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
#line 1 "s2n_tls_s2n_cbc.c"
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

#include <stdint.h>

#include "s2n_crypto_s2n_hmac.h"
#include "s2n_error_s2n_errno.h"
#include "s2n_tls_s2n_connection.h"
#include "s2n_tls_s2n_record.h"
#include "s2n_utils_s2n_mem.h"
#include "s2n_utils_s2n_safety.h"

/* A TLS CBC record looks like ..
 *
 * [ Payload data ] [ HMAC ] [ Padding ] [ Padding length byte ]
 *
 * Each byte in the padding is expected to be set to the same value
 * as the padding length byte. So if the padding length byte is '2'
 * then the padding will be [ '2', '2' ] (there'll be three bytes
 * set to that value if you include the padding length byte).
 *
 * The goal of s2n_verify_cbc() is to verify that the padding and hmac
 * are correct, without leaking (via timing) how much padding there
 * actually is: as this is considered secret. 
 *
 * In addition to our efforts here though, s2n also wraps any CBC
 * verification error (or record parsing error in general) with
 * a randomized delay of between 1ms and 10 seconds. See s2n_connection.c.
 * This amount of delay randomization is sufficient to increase the
 * complexity of attack for even a 1 microsecond timing leak (which
 * is quite large) by a factor of around 83 trillion.
 */
int s2n_verify_cbc(struct s2n_connection *conn, struct s2n_hmac_state *hmac, struct s2n_blob *decrypted)
{
    uint8_t mac_digest_size = 0;
    POSIX_GUARD(s2n_hmac_digest_size(hmac->alg, &mac_digest_size));

    /* The record has to be at least big enough to contain the MAC,
     * plus the padding length byte */
    POSIX_ENSURE_GT(decrypted->size, mac_digest_size);

    int payload_and_padding_size = decrypted->size - mac_digest_size;

    /* Determine what the padding length is */
    uint8_t padding_length = decrypted->data[decrypted->size - 1];

    int payload_length = S2N_MAX(payload_and_padding_size - padding_length - 1, 0);

    /* Update the MAC */
    POSIX_GUARD(s2n_hmac_update(hmac, decrypted->data, payload_length));
    int currently_in_hash_block = hmac->currently_in_hash_block;

    /* Check the MAC */
    uint8_t check_digest[S2N_MAX_DIGEST_LEN] = { 0 };
    POSIX_ENSURE_LTE(mac_digest_size, sizeof(check_digest));
    POSIX_GUARD(s2n_hmac_digest_two_compression_rounds(hmac, check_digest, mac_digest_size));

    int mismatches = s2n_constant_time_equals(decrypted->data + payload_length, check_digest, mac_digest_size) ^ 1;

    /* Compute a MAC on the rest of the data so that we perform the same number of hash operations.
     * Include the partial hash block from the first MAC to ensure we use the same number of blocks.
     */
    POSIX_GUARD(s2n_hmac_reset(hmac));
    POSIX_GUARD(s2n_hmac_update(hmac, decrypted->data, currently_in_hash_block));
    POSIX_GUARD(s2n_hmac_update(hmac, decrypted->data + payload_length + mac_digest_size, decrypted->size - payload_length - mac_digest_size - 1));

    /* SSLv3 doesn't specify what the padding should actually be, so
     * padding bytes are not verified. This is the vector for the POODLE
     * attack (CVE-2014-3566). SSLv3 is disabled by default and not
     * recommended. If SSLv3 must be used, the blinding feature (enabled
     * by default) helps mitigates this issue as well.
     */
    if (conn->actual_protocol_version == S2N_SSLv3) {
        return 0 - mismatches;
    }

    /* Check the maximum amount that could theoretically be padding */
    uint32_t check = S2N_MIN(255, (payload_and_padding_size - 1));

    POSIX_ENSURE_GTE(check, padding_length);

    uint32_t cutoff = check - padding_length;
    for (size_t i = 0, j = decrypted->size - 1 - check; i < check && j < decrypted->size; i++, j++) {
        uint8_t mask = ~(0xff << ((i >= cutoff) * 8));
        mismatches |= (decrypted->data[j] ^ padding_length) & mask;
    }

    S2N_ERROR_IF(mismatches, S2N_ERR_CBC_VERIFY);

    return 0;
}

#else
typedef int aws_flat_empty_translation_unit_;
#endif
