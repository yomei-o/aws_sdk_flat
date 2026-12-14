#ifndef AWS_COMMON_CONFIG_H
#define AWS_COMMON_CONFIG_H

/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

/*
 * aws_sdk_flat: cmake generates this header from config.h.in at configure
 * time. This hand-written version makes the same decisions with the
 * preprocessor so that one copy serves MSVC, MinGW gcc and Linux gcc.
 * Values match what cmake detected for each of them (CPU extensions OFF).
 */
#if defined(__GNUC__) || defined(__clang__)
#    define AWS_HAVE_GCC_OVERFLOW_MATH_EXTENSIONS
#    define AWS_HAVE_GCC_INLINE_ASM
#    define AWS_HAVE_POSIX_LARGE_FILE_SUPPORT
#endif

#if defined(_MSC_VER) && !defined(__clang__) && defined(_M_X64)
#    define AWS_HAVE_MSVC_INTRINSICS_X64
#endif

#if defined(__linux__) && defined(__GLIBC__)
#    define AWS_HAVE_EXECINFO
#endif

#if defined(_WIN32)
#    define AWS_HAVE_WINAPI_DESKTOP
#endif

#if defined(__linux__)
#    define AWS_HAVE_LINUX_IF_LINK_H
#endif

/* AWS_HAVE_AVX2_INTRINSICS, AWS_HAVE_AVX512_INTRINSICS, AWS_HAVE_MM256_EXTRACT_EPI64,
 * AWS_HAVE_CLMUL, AWS_HAVE_ARM32_CRC, AWS_HAVE_ARMv8_1, AWS_USE_CPU_EXTENSIONS:
 * left undefined (built with USE_CPU_EXTENSIONS=OFF). */

#if defined(__aarch64__) || defined(_M_ARM64)
#    define AWS_ARCH_ARM64
#endif

#if defined(__x86_64__) || defined(_M_X64) || defined(__i386__) || defined(_M_IX86)
#    define AWS_ARCH_INTEL
#endif

#if defined(__x86_64__) || defined(_M_X64)
#    define AWS_ARCH_INTEL_X64
#endif

#endif
