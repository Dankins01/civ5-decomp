// Books a part of a block of memory that is allocated in one piece later: notes where its address has to go, and
// leaves the part's offset there until then.
#include <string.h>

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

// src: GUESS (confidence: low)
static __forceinline int Align_008fbc80(int iSize, int iAlignment)
{
    int iRest = iSize % iAlignment;
    if (iRest != 0)
        iSize += iAlignment - iRest;
    return iSize;
}
// src: GUESS (confidence: low)
static __forceinline Fixup_008fbc80& AddFixup_008fbc80(Block_008fbc80& kBlock, int& iIndex)
{
    kBlock.m_iSize = Align_008fbc80(kBlock.m_iSize, kBlock.m_iAlignment);
    iIndex = kBlock.m_iFixups++;
    Fixup_008fbc80& kFixup = kBlock.m_akFixups[iIndex];
    memset(&kFixup, 0, sizeof(kFixup));
    return kFixup;
}

// src: GUESS (confidence: medium) [0x008fbc80]
int AddPart_008fbc80(Block_008fbc80& kBlock, void** ppPointer, int iSize)
{
    int iIndex;
    Fixup_008fbc80& kFixup = AddFixup_008fbc80(kBlock, iIndex);
    kFixup.m_ppPointer = ppPointer;
    kFixup.m_bAbsolute = false;
    kFixup.m_iPointerOffset = 0;
    kFixup.m_iOffset = kBlock.m_iSize;
    kFixup.m_iCount = -1;
    kBlock.m_iSize += iSize;
    *(int*)ppPointer = kFixup.m_iOffset;
    return iIndex;
}
