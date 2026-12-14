/* aws_sdk_flat: crt/aws-crt-cpp/crt/s2n/crypto/s2n_fips.c */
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
#line 1 "s2n_crypto_s2n_fips.c"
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

#include "s2n_crypto_s2n_fips.h"

#include <openssl/crypto.h>

#include "s2n_crypto_s2n_libcrypto.h"
#include "s2n_crypto_s2n_openssl.h"
#include "s2n_utils_s2n_init.h"
#include "s2n_utils_s2n_safety.h"

#if defined(S2N_INTERN_LIBCRYPTO) && defined(OPENSSL_FIPS)
    #error "Interning with OpenSSL fips-validated libcrypto is not currently supported. See https://github.com/aws/s2n-tls/issues/2741"
#endif

static bool s2n_fips_mode_enabled = false;

/* Check if the linked libcrypto has FIPS mode enabled.
 *
 * This method indicates the state of the libcrypto, NOT the state
 * of s2n-tls and should ONLY be called during library initialization (i.e.
 * s2n_init()). This distinction is important because in the past,
 * if s2n-tls was using Openssl-1.0.2-fips and FIPS_mode_set(1)
 * was called after s2n_init() was called, then this method would return true
 * while s2n_is_in_fips_mode() would return false and s2n-tls would not operate
 * in FIPS mode.
 *
 * For AWS-LC, the FIPS_mode() method is always defined. If AWS-LC was built to
 * support FIPS, FIPS_mode() always returns 1.
 */
bool s2n_libcrypto_is_fips(void)
{
#if defined(OPENSSL_FIPS) || defined(OPENSSL_IS_AWSLC)
    if (FIPS_mode() == 1) {
        return true;
    }
#elif S2N_OPENSSL_VERSION_AT_LEAST(3, 0, 0)
    return EVP_default_properties_is_fips_enabled(NULL);
#endif
    return false;
}

int s2n_fips_init(void)
{
    s2n_fips_mode_enabled = s2n_libcrypto_is_fips();

    /* When using Openssl, ONLY 3.0+ currently supports FIPS.
     * openssl-1.0.2-fips is no longer supported.
     */
#if defined(OPENSSL_FIPS)
    POSIX_ENSURE(!s2n_fips_mode_enabled, S2N_ERR_FIPS_MODE_UNSUPPORTED);
#endif

    return S2N_SUCCESS;
}

/* Return 1 if FIPS mode is enabled, 0 otherwise. FIPS mode must be enabled prior to calling s2n_init(). */
bool s2n_is_in_fips_mode(void)
{
    return s2n_fips_mode_enabled;
}

int s2n_get_fips_mode(s2n_fips_mode *fips_mode)
{
    POSIX_ENSURE_REF(fips_mode);
    *fips_mode = S2N_FIPS_MODE_DISABLED;
    POSIX_ENSURE(s2n_is_initialized(), S2N_ERR_NOT_INITIALIZED);

    if (s2n_is_in_fips_mode()) {
        *fips_mode = S2N_FIPS_MODE_ENABLED;
    }

    return S2N_SUCCESS;
}

#else
typedef int aws_flat_empty_translation_unit_;
#endif
