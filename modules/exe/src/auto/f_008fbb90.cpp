// Books an array inside a block of memory that is allocated in one piece later: the places of its count and its
// address are given as offsets in the block.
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
static __forceinline int Align_008fbb90(int iSize, int iAlignment)
{
    int iRest = iSize % iAlignment;
    if (iRest != 0)
        iSize += iAlignment - iRest;
    return iSize;
}
// src: GUESS (confidence: low)
static __forceinline Fixup_008fbc80& AddFixup_008fbb90(Block_008fbc80& kBlock, int& iIndex)
{
    kBlock.m_iSize = Align_008fbb90(kBlock.m_iSize, kBlock.m_iAlignment);
    iIndex = kBlock.m_iFixups++;
    Fixup_008fbc80& kFixup = kBlock.m_akFixups[iIndex];
    memset(&kFixup, 0, sizeof(kFixup));
    return kFixup;
}

// src: GUESS (confidence: medium) [0x008fbb90]
int AddArray_008fbb90(Block_008fbc80& kBlock, int iCountOffset, int iPointerOffset, int iCount, int iSize)
{
    int iIndex;
    Fixup_008fbc80& kFixup = AddFixup_008fbb90(kBlock, iIndex);
    kFixup.m_iPointerOffset = iPointerOffset;
    kFixup.m_ppPointer = 0;
    kFixup.m_bAbsolute = false;
    kFixup.m_iOffset = kBlock.m_iSize;
    kFixup.m_iCount = iCount;
    kFixup.m_iCountOffset = iCountOffset;
    kBlock.m_iSize += iSize;
    return iIndex;
}
