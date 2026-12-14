/* aws_sdk_flat: generated/src/aws-cpp-sdk-cognito-identity/source/model/UpdateIdentityPoolRequest.cpp */
#if defined(_MSC_VER) && !defined(__clang__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__MINGW32__)
#ifndef AWS_ENABLE_IO_COMPLETION_PORTS
#define AWS_ENABLE_IO_COMPLETION_PORTS 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENABLE_WINDOWS_CLIENT
#define ENABLE_WINDOWS_CLIENT 1
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
#endif
#ifndef PLATFORM_WINDOWS
#define PLATFORM_WINDOWS 1
#endif
#ifndef USE_WINDOWS_DLL_SEMANTICS
#define USE_WINDOWS_DLL_SEMANTICS 1
#endif
#elif defined(__linux__)
#ifndef AWS_ENABLE_EPOLL
#define AWS_ENABLE_EPOLL 1
#endif
#ifndef AWS_SDK_VERSION_MAJOR
#define AWS_SDK_VERSION_MAJOR 1
#endif
#ifndef AWS_SDK_VERSION_MINOR
#define AWS_SDK_VERSION_MINOR 11
#endif
#ifndef AWS_SDK_VERSION_PATCH
#define AWS_SDK_VERSION_PATCH 949
#endif
#ifndef ENFORCE_TLS_V1_2
#define ENFORCE_TLS_V1_2 1
#endif
#ifndef HAS_PATHCONF
#define HAS_PATHCONF 1
#endif
#ifndef HAS_UMASK
#define HAS_UMASK 1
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
#line 1 "aws_cpp_sdk_cognito_identity_model_UpdateIdentityPoolRequest.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_cognito_identity_model_UpdateIdentityPoolRequest.h"
#include "aws_core_utils_json_JsonSerializer.h"
#include "aws_core_utils_memory_stl_AWSStringStream.h"

#include <utility>

using namespace Aws::CognitoIdentity::Model;
using namespace Aws::Utils::Json;
using namespace Aws::Utils;

Aws::String UpdateIdentityPoolRequest::SerializePayload() const {
  JsonValue payload;

  if (m_identityPoolIdHasBeenSet) {
    payload.WithString("IdentityPoolId", m_identityPoolId);
  }

  if (m_identityPoolNameHasBeenSet) {
    payload.WithString("IdentityPoolName", m_identityPoolName);
  }

  if (m_allowUnauthenticatedIdentitiesHasBeenSet) {
    payload.WithBool("AllowUnauthenticatedIdentities", m_allowUnauthenticatedIdentities);
  }

  if (m_allowClassicFlowHasBeenSet) {
    payload.WithBool("AllowClassicFlow", m_allowClassicFlow);
  }

  if (m_supportedLoginProvidersHasBeenSet) {
    JsonValue supportedLoginProvidersJsonMap;
    for (auto& supportedLoginProvidersItem : m_supportedLoginProviders) {
      supportedLoginProvidersJsonMap.WithString(supportedLoginProvidersItem.first, supportedLoginProvidersItem.second);
    }
    payload.WithObject("SupportedLoginProviders", std::move(supportedLoginProvidersJsonMap));
  }

  if (m_developerProviderNameHasBeenSet) {
    payload.WithString("DeveloperProviderName", m_developerProviderName);
  }

  if (m_openIdConnectProviderARNsHasBeenSet) {
    Aws::Utils::Array<JsonValue> openIdConnectProviderARNsJsonList(m_openIdConnectProviderARNs.size());
    for (unsigned openIdConnectProviderARNsIndex = 0; openIdConnectProviderARNsIndex < openIdConnectProviderARNsJsonList.GetLength();
         ++openIdConnectProviderARNsIndex) {
      openIdConnectProviderARNsJsonList[openIdConnectProviderARNsIndex].AsString(
          m_openIdConnectProviderARNs[openIdConnectProviderARNsIndex]);
    }
    payload.WithArray("OpenIdConnectProviderARNs", std::move(openIdConnectProviderARNsJsonList));
  }

  if (m_cognitoIdentityProvidersHasBeenSet) {
    Aws::Utils::Array<JsonValue> cognitoIdentityProvidersJsonList(m_cognitoIdentityProviders.size());
    for (unsigned cognitoIdentityProvidersIndex = 0; cognitoIdentityProvidersIndex < cognitoIdentityProvidersJsonList.GetLength();
         ++cognitoIdentityProvidersIndex) {
      cognitoIdentityProvidersJsonList[cognitoIdentityProvidersIndex].AsObject(
          m_cognitoIdentityProviders[cognitoIdentityProvidersIndex].Jsonize());
    }
    payload.WithArray("CognitoIdentityProviders", std::move(cognitoIdentityProvidersJsonList));
  }

  if (m_samlProviderARNsHasBeenSet) {
    Aws::Utils::Array<JsonValue> samlProviderARNsJsonList(m_samlProviderARNs.size());
    for (unsigned samlProviderARNsIndex = 0; samlProviderARNsIndex < samlProviderARNsJsonList.GetLength(); ++samlProviderARNsIndex) {
      samlProviderARNsJsonList[samlProviderARNsIndex].AsString(m_samlProviderARNs[samlProviderARNsIndex]);
    }
    payload.WithArray("SamlProviderARNs", std::move(samlProviderARNsJsonList));
  }

  if (m_identityPoolTagsHasBeenSet) {
    JsonValue identityPoolTagsJsonMap;
    for (auto& identityPoolTagsItem : m_identityPoolTags) {
      identityPoolTagsJsonMap.WithString(identityPoolTagsItem.first, identityPoolTagsItem.second);
    }
    payload.WithObject("IdentityPoolTags", std::move(identityPoolTagsJsonMap));
  }

  return payload.View().WriteReadable();
}

Aws::Http::HeaderValueCollection UpdateIdentityPoolRequest::GetRequestSpecificHeaders() const {
  Aws::Http::HeaderValueCollection headers;
  headers.insert(Aws::Http::HeaderValuePair("X-Amz-Target", "AWSCognitoIdentityService.UpdateIdentityPool"));
  Aws::StringStream ss;
  if (m_requestIdHasBeenSet) {
    ss << m_requestId;
    headers.emplace("x-amzn-requestid", ss.str());
    ss.str("");
  }

  return headers;
}
