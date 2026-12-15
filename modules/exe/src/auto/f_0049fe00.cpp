// c5d-cflags: -/EHsc
#include "FStringA.h"
// A fixed narrow-character buffer that a string uses for its characters (the narrow
// counterpart of Jah's FStringFixedBufferW): sets up a block header that says capacity 0x2000
// and not-to-free, then gives the string's old characters back and points it at the buffer.
// Constructor for N = 0x2000, emitted on its own.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (Jah's f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    void Reset()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: medium)
template <int N>
class FStringFixedBufferA
{
public:
    // src: GUESS (confidence: medium) [0x00493e80 for N = 0x20, 0x0049fe00 for N = 0x2000]
    FStringFixedBufferA(SaveString_007975e0& kString);

    // src: GUESS (confidence: medium)
    int m_iCapacity;
    // src: GUESS (confidence: low)
    int m_iLength;
    // src: GUESS (confidence: low)
    short m_sField08;
    // src: GUESS (confidence: medium)
    short m_sNoFree;
    // src: GUESS (confidence: medium)
    char m_aBuffer[N];
};

template <int N>
FStringFixedBufferA<N>::FStringFixedBufferA(SaveString_007975e0& kString)
{
    m_sField08 = 0;
    m_sNoFree = 1;
    m_iCapacity = N;
    m_iLength = 0;
    m_aBuffer[0] = 0;
    kString.Reset();
    kString.m_pszData = m_aBuffer;
}

// src: GUESS (confidence: medium) [0x0049fe00]
template FStringFixedBufferA<0x2000>::FStringFixedBufferA(SaveString_007975e0&);
