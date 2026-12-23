// c5d-cflags: -/EHsc
// Constructor of a fixed wide-character string buffer of 256 characters, emitted on its own.
#include "FStringW.h"

template <int N>
FStringFixedBufferW<N>::FStringFixedBufferW(FStringW& kString)
{
    m_sField08 = 0;
    m_sNoFree = 1;
    m_iCapacity = N;
    m_iLength = 0;
    m_aBuffer[0] = 0;
    kString.~FStringW();
    kString.m_pszData = m_aBuffer;
}

// src: GUESS (confidence: low) [0x0067d990]
template FStringFixedBufferW<256>::FStringFixedBufferW(FStringW&);
