// Sets a value on every entry of a slot that has none of the given flags (or two fixed ones).

// src: GUESS (confidence: low)
struct Entry_006363c0
{
    char m_pad00[0x98];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x98
    char m_pad9c[4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;                       // +0xa0
    char m_pada4[0x158 - 0xa4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Slot_006363c0
{
    char m_pad00[0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iNumEntries;                  // +0x30
    char m_pad34[0x54 - 0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Entry_006363c0 m_akEntries[32];     // +0x54
    char m_pad2b54[0x2d60 - 0x2b54];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_006363c0
{
    char m_pad000[0x270];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Slot_006363c0 m_akSlots[68];        // +0x270

    // src: GUESS (confidence: low)
    void SetEntryValues(int iSlot, int iValue, unsigned int uiSkipFlags);
};

void Host_006363c0::SetEntryValues(int iSlot, int iValue, unsigned int uiSkipFlags)
{
    Slot_006363c0& kSlot = m_akSlots[iSlot];
    uiSkipFlags |= 0x14;
    for (int i = 0; i < kSlot.m_iNumEntries; ++i)
    {
        if (!(kSlot.m_akEntries[i].m_uiFlags & uiSkipFlags))
            kSlot.m_akEntries[i].m_iValue = iValue;
    }
}
