/**
* Copyright Amazon.com, Inc. or its affiliates. All Rights Reserved.
* SPDX-License-Identifier: Apache-2.0.
*/

#pragma once

#include "aws_core_Core_EXPORTS.h"
#include "aws_core_http_HttpResponse.h"
#include "aws_core_utils_Outcome.h"
#include "aws_crt_cbor_Cbor.h"

namespace Aws
{
    namespace Utils
    {
        namespace Cbor {
            class AWS_CORE_API CborValue
            {
            public:
              /**
               * Constructs empty CborValue.
               */
              CborValue();

              /**
               * Constructs a CborValue by parsing the httpResponseOutCome's body.
               */
              CborValue(Aws::IStream& istream);

              /**
              * Constructs a CborValue by parsing the httpResponseOutCome's body.
              */
              CborValue(const Aws::String &value);

              /**
               * Copy constructor.
               */
              CborValue(const CborValue& other);

              /**
               * Copy assignment operator.
               */
              CborValue& operator=(const CborValue& other);

              /**
               * Moves the ownership of the CborValue.
               * No copying is performed.
               */
              CborValue(CborValue&& value) noexcept;

              /**
               * Move assignment operator.
               */
              CborValue& operator=(CborValue&& other) noexcept;

              ~CborValue();

              std::shared_ptr<Aws::Crt::Cbor::CborDecoder> GetDecoder() const { return m_decoder; };

              inline bool WasParseSuccessful() const { return m_decoder != nullptr && m_decoder->LastError() == AWS_ERROR_UNKNOWN; };

            private:
              mutable std::shared_ptr<Crt::Cbor::CborDecoder> m_decoder;
              Aws::String m_body;
            };
        } //Cbor
    } // Utils
} // Aws
