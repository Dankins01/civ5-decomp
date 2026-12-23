// c5d-cflags: -/EHsc
// c5d-review: iUnused stands for a dropped aligned local; see the note below.
// Move assignment of FireWorks' narrow string: lets the old characters go, takes the other string's, and
// leaves that one empty.
#include <stdlib.h>

// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* p);

// The FireWorks free, inlined: small-object blocks go back to their allocator, the rest to free().
// src: GUESS (confidence: low)
inline void FireFree_0045dc20(void* p)
{
    if (!TryFreeSmallObject_0045dc20(p))
        free(p);
}

// src: GUESS (confidence: low) [0x060274c8]
extern char g_empty_00435a30;

// src: GUESS (confidence: low)
class FStringA_0045fd50
{
public:
    // src: GUESS (confidence: low)
    struct Data
    {
        // src: GUESS (confidence: low)
        int m_iAllocLength;
        // src: GUESS (confidence: low)
        int m_iDataLength;
        // src: GUESS (confidence: low)
        unsigned short m_bLocked;
        // src: GUESS (confidence: low)
        unsigned short m_bFixed;
    };

    // src: GUESS (confidence: low) [0x0045fd50]
    void TakeFrom(FStringA_0045fd50& kOther);
    // src: GUESS (confidence: low)
    Data* GetData() const { return reinterpret_cast<Data*>(m_psz) - 1; }
    // src: GUESS (confidence: low)
    __forceinline void Release();

    // src: GUESS (confidence: low)
    char* m_psz;
};

// The shared empty string's header (CoreExports.cpp's name).
extern "C" FStringA_0045fd50::Data s_FStringAInitData; // src: SDK [0x060274bc]

// c5d-review: iUnused is never read. The original has an 8-byte aligned frame here with nothing in it,
// so its code has some aligned local that the compiler dropped; this stands for it.
void FStringA_0045fd50::Release()
{
    __declspec(align(8)) int iUnused = 0;
    Data* pData = GetData();
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
}

void FStringA_0045fd50::TakeFrom(FStringA_0045fd50& kOther)
{
    Release();
    m_psz = kOther.m_psz;
    kOther.m_psz = &g_empty_00435a30;
}
