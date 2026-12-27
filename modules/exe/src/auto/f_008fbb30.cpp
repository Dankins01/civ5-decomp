// Allocates a block of memory whose parts are already booked, clears it if that is wanted, and hands out the parts'
// addresses.
#include <string.h>

typedef void* (*Alloc_00903b70)(const char* szFile, int iLine, int iAlign, unsigned int uiSize);
// src: GUESS (confidence: low) [0x00b447c4]
extern Alloc_00903b70 g_pfnAlloc_00903b70;

// src: GUESS (confidence: medium)
struct Fixup_008fbc80
{
    bool m_bAbsolute;      // src: GUESS (confidence: low)
    void** m_ppPointer;    // src: GUESS (confidence: medium)
    int m_iPointerOffset;  // src: GUESS (confidence: medium)
    int m_iOffset;         // src: GUESS (confidence: medium)
    int m_iCount;          // src: GUESS (confidence: medium)
    int m_iCountOffset;    // src: GUESS (confidence: medium)
    int m_i18;             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: medium)
struct Block_008fbc80
{
    int m_iAlignment;      // src: GUESS (confidence: medium)
    int m_iSize;           // src: GUESS (confidence: medium)
    int m_iFixups;         // src: GUESS (confidence: medium)
    bool m_bClear;         // src: GUESS (confidence: medium)
    Fixup_008fbc80 m_akFixups[64];  // src: GUESS (confidence: medium)
};


// src: GUESS (confidence: medium) [0x008fba10]
void SetPointers_008fba10(Block_008fbc80& kBlock, char* pcMemory);

// src: GUESS (confidence: low)
static __forceinline int Align_008fbb30(int iSize, int iAlignment)
{
    int iRest = iSize % iAlignment;
    if (iRest != 0)
        iSize += iAlignment - iRest;
    return iSize;
}

// src: GUESS (confidence: medium) [0x008fbb30]
void* AllocateBlock_008fbb30(Block_008fbc80& kBlock, const char* szFile, int iLine)
{
    kBlock.m_iSize = Align_008fbb30(kBlock.m_iSize, kBlock.m_iAlignment);
    void* pMemory = g_pfnAlloc_00903b70(szFile, iLine, kBlock.m_iAlignment, kBlock.m_iSize);
    if (pMemory && kBlock.m_bClear)
        memset(pMemory, 0, kBlock.m_iSize);
    SetPointers_008fba10(kBlock, (char*)pMemory);
    return pMemory;
}
