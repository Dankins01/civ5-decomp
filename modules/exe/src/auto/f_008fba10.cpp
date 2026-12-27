// Writes the final addresses and counts of the parts of a block of memory once the block is allocated. Without a
// block the callers' pointers are cleared.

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
void SetPointers_008fba10(Block_008fbc80& kBlock, char* pcMemory)
{
    if (pcMemory)
    {
        for (int i = 0; i < kBlock.m_iFixups; ++i)
        {
            Fixup_008fbc80& kFixup = kBlock.m_akFixups[i];
            char* pcPart = (char*)kFixup.m_iOffset;
            if (!kFixup.m_bAbsolute)
                pcPart += (int)pcMemory;
            if (kFixup.m_ppPointer)
            {
                *kFixup.m_ppPointer = pcPart;
            }
            else
            {
                *(char**)(pcMemory + kFixup.m_iPointerOffset) = pcPart;
                if (kFixup.m_iCount != -1)
                {
                    *(int*)(pcMemory + kFixup.m_iCountOffset) = kFixup.m_iCount;
                    if (kFixup.m_iCount == 0)
                        *(char**)(pcMemory + kFixup.m_iPointerOffset) = 0;
                }
            }
        }
    }
    else
    {
        for (int i = 0; i < kBlock.m_iFixups; ++i)
        {
            if (kBlock.m_akFixups[i].m_ppPointer)
                *kBlock.m_akFixups[i].m_ppPointer = 0;
        }
    }
}
