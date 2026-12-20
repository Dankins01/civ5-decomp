// Puts a slot back on the free list, which is kept in index order at its front.

// src: GUESS (confidence: medium)
struct Slot_005125a0
{
    // src: GUESS (confidence: medium)
    unsigned int m_bUsed : 1;           // +0x00, low bit
    // src: GUESS (confidence: medium)
    unsigned int m_uiNextFree : 31;     // +0x00
    char m_pad04[0x18 - 4];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: medium)
    bool IsUsed() const { return m_bUsed; }
};

// src: GUESS (confidence: medium)
struct SlotArray_005125a0
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiFirstFree;         // +0x00
    // src: GUESS (confidence: medium)
    int m_iNumUsed;                     // +0x04
    // src: GUESS (confidence: medium)
    Slot_005125a0* m_pSlots;            // +0x08

    // src: GUESS (confidence: medium) [0x005125a0]
    bool Free(unsigned int uiIndex);
};

bool SlotArray_005125a0::Free(unsigned int uiIndex)
{
    if (!m_pSlots[uiIndex].IsUsed())
        return false;
    Slot_005125a0& kSlot = m_pSlots[uiIndex];
    if (uiIndex < m_uiFirstFree)
    {
        kSlot.m_uiNextFree = m_uiFirstFree;
        m_uiFirstFree = uiIndex;
    }
    else
    {
        Slot_005125a0& kFirstFree = m_pSlots[m_uiFirstFree];
        kSlot.m_uiNextFree = kFirstFree.m_uiNextFree;
        kFirstFree.m_uiNextFree = uiIndex;
    }
    --m_iNumUsed;
    return true;
}
