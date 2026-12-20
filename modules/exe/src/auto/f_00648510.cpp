// Builds a packed id for the object an entry refers to, or an invalid id if it has none.

// src: GUESS (confidence: low)
struct PackedId_00648510
{
    // src: GUESS (confidence: low)
    unsigned int m_uiId;

    // src: GUESS (confidence: low)
    explicit PackedId_00648510(unsigned int uiId) : m_uiId(uiId) {}
};

// src: GUESS (confidence: low)
struct Entry_00648510
{
    char m_pad00[0x8c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iIndex;                       // +0x8c
    char m_pad90[0x158 - 0x90];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Slot_00648510
{
    char m_pad0000[0x54];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Entry_00648510 m_akEntries[32];     // +0x54
    char m_pad2b54[0x2cac - 0x2b54];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iNumObjects;                  // +0x2cac
    char m_pad2cb0[0x2d38 - 0x2cb0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iSlotIndex;                   // +0x2d38
};

// src: GUESS (confidence: low) [0x00648510]
PackedId_00648510 GetEntryObjectId_00648510(const Slot_00648510* pSlot, int iEntry)
{
    const Entry_00648510* pEntry = &pSlot->m_akEntries[iEntry];
    if (pEntry->m_iIndex != -1 && pEntry->m_iIndex < pSlot->m_iNumObjects)
        return PackedId_00648510(((pSlot->m_iSlotIndex + 0x100) << 16) | pEntry->m_iIndex);
    return PackedId_00648510(0xffffffff);
}
