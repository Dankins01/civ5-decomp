// Finds a block of a fixed-size allocator that still has a free unit, or allocates another one.
#include <string.h>

typedef void* (*Alloc_00903b70)(const char* szFile, int iLine, int iAlign, unsigned int uiSize);
// src: GUESS (confidence: low) [0x00b447c4]
extern Alloc_00903b70 g_pfnAlloc_00903b70;
// src: EXE [0x009fcb48]
extern const char g_szFile_008fb6e0[];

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


// src: GUESS (confidence: medium) [0x008fbc80]
int AddPart_008fbc80(Block_008fbc80& kBlock, void** ppPointer, int iSize);
// src: GUESS (confidence: medium) [0x008fbc10]
int AddOffsetPart_008fbc10(Block_008fbc80& kBlock, int iPointerOffset, int iSize);
// src: GUESS (confidence: medium) [0x008fba10]
void SetPointers_008fba10(Block_008fbc80& kBlock, char* pcMemory);

// src: GUESS (confidence: low)
static __forceinline int Align_008fb6e0(int iSize, int iAlignment)
{
    int iRest = iSize % iAlignment;
    if (iRest != 0)
        iSize += iAlignment - iRest;
    return iSize;
}
// src: GUESS (confidence: low)
static __forceinline void* Allocate_008fb6e0(Block_008fbc80& kBlock, const char* szFile, int iLine)
{
    kBlock.m_iSize = Align_008fb6e0(kBlock.m_iSize, kBlock.m_iAlignment);
    void* pMemory = g_pfnAlloc_00903b70(szFile, iLine, kBlock.m_iAlignment, kBlock.m_iSize);
    if (pMemory && kBlock.m_bClear)
        memset(pMemory, 0, kBlock.m_iSize);
    SetPointers_008fba10(kBlock, (char*)pMemory);
    return pMemory;
}

// src: GUESS (confidence: medium)
struct Units_008fb6e0
{
    int m_iUsed;          // src: GUESS (confidence: medium)
    char* m_pcUnits;      // src: GUESS (confidence: medium)
    void* m_pFirstFree;   // src: GUESS (confidence: medium)
    Units_008fb6e0* m_pkNext;      // src: GUESS (confidence: medium)
    Units_008fb6e0* m_pkPrevious;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium)
struct FixedAllocator_008fb6e0
{
    int m_iUnitSize;      // src: EXE [0x009fcb88]
    int m_iUnitsPerBlock; // src: GUESS (confidence: medium)
    Units_008fb6e0 m_kSentinel;    // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: medium) [0x008fb6e0]
Units_008fb6e0* FindFreeUnits_008fb6e0(FixedAllocator_008fb6e0& kAllocator)
{
    for (Units_008fb6e0* pkUnits = kAllocator.m_kSentinel.m_pkNext; pkUnits != &kAllocator.m_kSentinel; pkUnits = pkUnits->m_pkNext)
    {
        if (pkUnits->m_pFirstFree || pkUnits->m_iUsed < kAllocator.m_iUnitsPerBlock)
            return pkUnits;
    }

    Units_008fb6e0* pkNew;
    Block_008fbc80 kBlock;
    kBlock.m_iAlignment = 4;
    kBlock.m_iSize = 0;
    kBlock.m_iFixups = 0;
    kBlock.m_bClear = false;
    kBlock.m_iAlignment = 16;
    AddPart_008fbc80(kBlock, (void**)&pkNew, sizeof(Units_008fb6e0));
    AddOffsetPart_008fbc10(kBlock, (int)&pkNew->m_pcUnits, kAllocator.m_iUnitsPerBlock * kAllocator.m_iUnitSize);
    if (Allocate_008fb6e0(kBlock, g_szFile_008fb6e0, 54))
    {
        pkNew->m_iUsed = 0;
        pkNew->m_pFirstFree = 0;
        pkNew->m_pkNext = &kAllocator.m_kSentinel;
        pkNew->m_pkPrevious = kAllocator.m_kSentinel.m_pkPrevious;
        pkNew->m_pkNext->m_pkPrevious = pkNew;
        pkNew->m_pkPrevious->m_pkNext = pkNew;
    }
    return pkNew;
}
