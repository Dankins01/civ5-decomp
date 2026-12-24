// c5d-cflags: -/EHsc -/GL +/GS-
// Cuts a text off at the last of a given character.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    // c5d-review: never read. The original has an 8-byte aligned frame here with nothing in it, so its
    // code has some aligned local that the compiler dropped; this stands for it.
    __declspec(align(8)) int iUnused = 0;
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// FireWorks' narrow string; only what this file needs.
// src: GUESS (confidence: low)
class FStringA
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        int m_iAllocLength;         // src: GUESS (confidence: low)
        int m_iDataLength;          // src: GUESS (confidence: low)
        unsigned short m_bLocked;   // src: GUESS (confidence: low)
        unsigned short m_bFixed;    // src: GUESS (confidence: low)
    };

    // src: GUESS (confidence: low)
    __forceinline FStringA();
    // src: GUESS (confidence: low)
    __forceinline ~FStringA();
    // src: GUESS (confidence: low) [0x00422d30]
    FStringA& operator=(const FStringA& kOther);
    // src: GUESS (confidence: low) [0x0040a6b0]
    void Release_0040a6b0();
    // src: GUESS (confidence: low) [0x0045eee0]
    void GetPart_0045eee0(FStringA& strPart, char cSeparator) const;
    // src: GUESS (confidence: low) [0x0046e110]
    void KeepPart(char cSeparator);
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }

    char* m_psz;  // src: GUESS (confidence: low)
};
// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA::Data s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low)
__forceinline FStringA::FStringA() : m_psz(reinterpret_cast<char*>(&s_FStringAInitData + 1)) {}

// src: GUESS (confidence: low)
__forceinline FStringA::~FStringA()
{
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
    m_psz = reinterpret_cast<char*>(&s_FStringAInitData + 1);
}

// Characters for a string.
// src: GUESS (confidence: low)
struct StringBuffer_0046e110
{
    // src: GUESS (confidence: low)
    __forceinline StringBuffer_0046e110(FStringA& strOwner)
    {
        m_kData.m_bLocked = 0;
        m_kData.m_iAllocLength = 0x200;
        m_kData.m_iDataLength = 0;
        m_kData.m_bFixed = 1;
        m_ac[0] = 0;
        strOwner.Release_0040a6b0();
        strOwner.m_psz = m_ac;
    }
    FStringA::Data m_kData;  // src: GUESS (confidence: low)
    char m_ac[0x200];        // src: GUESS (confidence: low)
};

void FStringA::KeepPart(char cSeparator)
{
    FStringA strPart;
    StringBuffer_0046e110 kBuffer(strPart);
    GetPart_0045eee0(strPart, cSeparator);
    *this = strPart;
}
