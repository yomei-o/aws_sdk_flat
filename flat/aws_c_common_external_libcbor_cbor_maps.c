/* aws_sdk_flat: crt/aws-crt-cpp/crt/aws-c-common/source/external/libcbor/cbor/maps.c */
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
#line 1 "aws_c_common_external_libcbor_cbor_maps.c"
/*
 * Copyright (c) 2014-2020 Pavel Kalvoda <me@pavelkalvoda.com>
 *
 * libcbor is free software; you can redistribute it and/or modify
 * it under the terms of the MIT license. See LICENSE for details.
 */

#include "aws_c_common_external_libcbor_cbor_maps.h"
#include "aws_c_common_external_libcbor_cbor_internal_memory_utils.h"

size_t cbor_map_size(const cbor_item_t* item) {
  CBOR_ASSERT(cbor_isa_map(item));
  return item->metadata.map_metadata.end_ptr;
}

size_t cbor_map_allocated(const cbor_item_t* item) {
  CBOR_ASSERT(cbor_isa_map(item));
  return item->metadata.map_metadata.allocated;
}

cbor_item_t* cbor_new_definite_map(size_t size) {
  cbor_item_t* item = _cbor_malloc(sizeof(cbor_item_t));
  _CBOR_NOTNULL(item);

  *item = (cbor_item_t){
      .refcount = 1,
      .type = CBOR_TYPE_MAP,
      .metadata = {.map_metadata = {.allocated = size,
                                    .type = _CBOR_METADATA_DEFINITE,
                                    .end_ptr = 0}},
      .data = _cbor_alloc_multiple(sizeof(struct cbor_pair), size)};
  _CBOR_DEPENDENT_NOTNULL(item, item->data);

  return item;
}

cbor_item_t* cbor_new_indefinite_map(void) {
  cbor_item_t* item = _cbor_malloc(sizeof(cbor_item_t));
  _CBOR_NOTNULL(item);

  *item = (cbor_item_t){
      .refcount = 1,
      .type = CBOR_TYPE_MAP,
      .metadata = {.map_metadata = {.allocated = 0,
                                    .type = _CBOR_METADATA_INDEFINITE,
                                    .end_ptr = 0}},
      .data = NULL};

  return item;
}

bool _cbor_map_add_key(cbor_item_t* item, cbor_item_t* key) {
  CBOR_ASSERT(cbor_isa_map(item));
  struct _cbor_map_metadata* metadata =
      (struct _cbor_map_metadata*)&item->metadata;
  if (cbor_map_is_definite(item)) {
    struct cbor_pair* data = cbor_map_handle(item);
    if (metadata->end_ptr >= metadata->allocated) {
      /* Don't realloc definite preallocated map */
      return false;
    }

    data[metadata->end_ptr].key = key;
    data[metadata->end_ptr++].value = NULL;
  } else {
    if (metadata->end_ptr >= metadata->allocated) {
      /* Exponential realloc */
      // Check for overflows first
      if (!_cbor_safe_to_multiply(CBOR_BUFFER_GROWTH, metadata->allocated)) {
        return false;
      }

      size_t new_allocation = metadata->allocated == 0
                                  ? 1
                                  : CBOR_BUFFER_GROWTH * metadata->allocated;

      unsigned char* new_data = _cbor_realloc_multiple(
          item->data, sizeof(struct cbor_pair), new_allocation);

      if (new_data == NULL) {
        return false;
      }

      item->data = new_data;
      metadata->allocated = new_allocation;
    }
    struct cbor_pair* data = cbor_map_handle(item);
    data[metadata->end_ptr].key = key;
    data[metadata->end_ptr++].value = NULL;
  }
  cbor_incref(key);
  return true;
}

bool _cbor_map_add_value(cbor_item_t* item, cbor_item_t* value) {
  CBOR_ASSERT(cbor_isa_map(item));
  cbor_incref(value);
  cbor_map_handle(item)[
      /* Move one back since we are assuming _add_key (which increased the ptr)
       * was the previous operation on this object */
      item->metadata.map_metadata.end_ptr - 1]
      .value = value;
  return true;
}

// TODO: Add a more convenient API like add(item, key, val)
bool cbor_map_add(cbor_item_t* item, struct cbor_pair pair) {
  CBOR_ASSERT(cbor_isa_map(item));
  if (!_cbor_map_add_key(item, pair.key)) return false;
  return _cbor_map_add_value(item, pair.value);
}

bool cbor_map_is_definite(const cbor_item_t* item) {
  CBOR_ASSERT(cbor_isa_map(item));
  return item->metadata.map_metadata.type == _CBOR_METADATA_DEFINITE;
}

bool cbor_map_is_indefinite(const cbor_item_t* item) {
  return !cbor_map_is_definite(item);
}

struct cbor_pair* cbor_map_handle(const cbor_item_t* item) {
  CBOR_ASSERT(cbor_isa_map(item));
  return (struct cbor_pair*)item->data;
}
