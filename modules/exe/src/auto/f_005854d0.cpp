// True when the id is the current one (while that is set) or any listed entry's id.

// src: GUESS (confidence: low)
struct Entry_005854d0
{
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    char m_pad04[0x9c];
};

// src: GUESS (confidence: low) [0x005854d0]
struct IdSet_005854d0
{
    // src: GUESS (confidence: low) [0x005854d0]
    bool Contains(int iId) const;

    // src: GUESS (confidence: low)
    char m_pad000[0x858];
    // src: GUESS (confidence: low)
    Entry_005854d0* m_pEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    char m_pad860[0x58];
    // src: GUESS (confidence: low)
    bool m_bHasCurrent;
    // src: GUESS (confidence: low)
    int m_iCurrent;
};

bool IdSet_005854d0::Contains(int iId) const
{
    if (m_bHasCurrent && m_iCurrent == iId)
        return true;
    for (unsigned int i = 0; i < m_uiCount; ++i)
    {
        if (m_pEntries[i].m_iId == iId)
            return true;
    }
    return false;
}
