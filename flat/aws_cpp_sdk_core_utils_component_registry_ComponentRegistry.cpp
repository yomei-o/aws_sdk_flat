/* aws_sdk_flat: src/aws-cpp-sdk-core/source/utils/component-registry/ComponentRegistry.cpp */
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#ifndef AWS_HAS_ALIGNED_ALLOC
#define AWS_HAS_ALIGNED_ALLOC 1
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
#ifndef ENABLE_CURL_LOGGING
#define ENABLE_CURL_LOGGING 1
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
#line 1 "aws_cpp_sdk_core_utils_component_registry_ComponentRegistry.cpp"
/**
 * Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
 * SPDX-License-Identifier: Apache-2.0.
 */

#include "aws_core_utils_component_registry_ComponentRegistry.h"

#include "aws_core_utils_logging_LogLevel.h"
#include "aws_core_utils_logging_AWSLogging.h"
#include "aws_core_utils_logging_LogMacros.h"

#include "aws_core_utils_memory_stl_AWSMap.h"
#include <mutex>

namespace Aws
{
    namespace Utils
    {
        namespace ComponentRegistry
        {
            const char RegistryTag[] = "ComponentRegistryAllocTag";

            struct ComponentDescriptor
            {
                const char* name;
                ComponentTerminateFn TerminateFn;
            };
            using Registry = Aws::UnorderedMap<void*, ComponentDescriptor>;

            static Registry* s_registry(nullptr);
            static std::mutex s_registryMutex;


            void InitComponentRegistry()
            {
                std::unique_lock<std::mutex> lock(s_registryMutex);
                assert(!s_registry);
                
                s_registry = Aws::New<Registry>(RegistryTag);
            }

            void ShutdownComponentRegistry()
            {
                std::unique_lock<std::mutex> lock(s_registryMutex);

                Aws::Delete(s_registry);
                s_registry = nullptr;
            }

            void RegisterComponent(const char* clientName, void* pClient, ComponentTerminateFn terminateMethod)
            {
                std::unique_lock<std::mutex> lock(s_registryMutex);
                assert(s_registry);
                assert(pClient);

                (*s_registry)[pClient] = ComponentDescriptor{clientName, terminateMethod};
            }

            void DeRegisterComponent(void* pClient)
            {
                std::unique_lock<std::mutex> lock(s_registryMutex);
                if (!s_registry)
                {
                    AWS_LOGSTREAM_ERROR(RegistryTag, "Attempt to de-register a component while registry is not initialized (or already terminated).\n"
                                                     "This is likely a call from a client destructor that outlived InitAPI(){...}ShutdownAPI() scope.\n"
                                                     "Please refer to "
                                                     "https://docs.aws.amazon.com/sdk-for-cpp/v1/developer-guide/basic-use.html");
                    return;
                }

                auto foundIt = s_registry->find(pClient);
                assert(foundIt != s_registry->end());
                if (foundIt != s_registry->end())
                {
                    s_registry->erase(foundIt);
                }
            }

            void TerminateAllComponents()
            {
                std::unique_lock<std::mutex> lock(s_registryMutex);

                if (!s_registry) {
                    // Registry already shut down -- nothing to do.
                    return;
                }

                for(const auto& it : *s_registry)
                {
                    if (it.second.TerminateFn) {
                        it.second.TerminateFn(it.first, -1);
                    }
                }
                s_registry->clear();
            }

        } // namespace ComponentRegistry
    } // namespace Utils
} // namespace Aws
