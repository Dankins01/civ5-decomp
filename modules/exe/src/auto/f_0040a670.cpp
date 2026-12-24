// c5d-cflags: -/EHsc -/GL
// Lets the characters of a FireWorks string go, given its header: the shared empty string and fixed
// storage stay.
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


// What stands in front of a FireWorks string's characters.
// src: GUESS (confidence: low)
struct Data_0040a670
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

// The shared empty string's header (CoreExports.cpp's name).
extern "C" Data_0040a670 s_FStringAInitData; // src: SDK [0x060274bc]

// src: GUESS (confidence: low) [0x0040a670]
void __stdcall FreeData_0040a670(Data_0040a670* pData)
{
    if (pData && pData != &s_FStringAInitData && !pData->m_bFixed)
        FireFree_0045dc20(pData);
}
