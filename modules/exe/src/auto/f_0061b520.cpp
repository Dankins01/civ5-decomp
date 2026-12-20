// Checks that an (owner, index) handle refers to an existing entry whose top flag is set.

// src: GUESS (confidence: low)
struct Entry_0061b520
{
    int m_iData00;
    // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;    // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;      // +0x04, top bit
    char m_pad08[0x344 - 8];

    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
};

// src: GUESS (confidence: medium)
struct EntryArray_0061b520
{
    char m_pad00[8];
    // src: GUESS (confidence: medium)
    Entry_0061b520* m_pEntries;     // +0x08
    // src: GUESS (confidence: medium)
    unsigned int m_uiCount;         // +0x0c

    // src: GUESS (confidence: low)
    inline bool IsUsed(unsigned int uiIndex) const
    {
        return uiIndex < m_uiCount && !m_pEntries[uiIndex].IsFree();
    }
};

// src: GUESS (confidence: low)
struct Owner_0061b520
{
    char m_pad00[0xc8];
    // src: GUESS (confidence: low)
    EntryArray_0061b520 m_kEntries; // +0xc8
};

// src: GUESS (confidence: low)
struct Handle_0061b520
{
    // src: GUESS (confidence: medium)
    Owner_0061b520* m_pOwner;       // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiIndex;         // +0x04

    // src: GUESS (confidence: low) [0x0061b520]
    int IsValid() const;
};

int Handle_0061b520::IsValid() const
{
    if (m_pOwner->m_kEntries.IsUsed(m_uiIndex))
        return 1;
    return 0;
}
