// Empties a fixed table of up to 0x400 12-byte entries: frees each used entry's block and
// resets the count (+0x3004).

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Entry_00821110
{
    // src: GUESS (confidence: low)
    void* m_pBlock;               // +0x00
    int m_a[2];
};

// src: GUESS (confidence: low)
struct EntryTable_00821110
{
    int m_i00;                         // +0x0000
    Entry_00821110 m_aEntries[0x400];  // +0x0004
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;            // +0x3004

    void Clear();
};

// src: GUESS (confidence: low) [0x00821110]
void EntryTable_00821110::Clear()
{
    for (unsigned int i = 0; i < m_uiCount; ++i)
        FireFreeAligned(m_aEntries[i].m_pBlock);
    m_uiCount = 0;
}
