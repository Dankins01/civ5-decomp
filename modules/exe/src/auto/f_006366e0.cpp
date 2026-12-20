// Whether a slot has an entry with either of two flags set and a third one clear.

// src: GUESS (confidence: low)
struct Entry_006366e0
{
    char m_pad00[0x98];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;             // +0x98
    char m_pad9c[0x158 - 0x9c];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool IsActive() const { return (m_uiFlags & 0x204) != 0; }
    // src: GUESS (confidence: low)
    bool IsHidden() const { return (m_uiFlags >> 4) & 1; }
};

// src: GUESS (confidence: low)
struct Slot_006366e0
{
    char m_pad00[0x30];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iNumEntries;                  // +0x30
    char m_pad34[0x54 - 0x34];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Entry_006366e0 m_akEntries[32];     // +0x54
    char m_pad2b54[0x2d60 - 0x2b54];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_006366e0
{
    char m_pad000[0x270];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Slot_006366e0 m_akSlots[68];        // +0x270

    // src: GUESS (confidence: low)
    bool HasActiveEntry(int iSlot) const;
};

bool Host_006366e0::HasActiveEntry(int iSlot) const
{
    const Slot_006366e0& kSlot = m_akSlots[iSlot];
    for (int i = 0; i < kSlot.m_iNumEntries; ++i)
    {
        const Entry_006366e0& kEntry = kSlot.m_akEntries[i];
        if (kEntry.IsActive() && !kEntry.IsHidden())
            return true;
    }
    return false;
}
