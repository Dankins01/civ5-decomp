// Finds the entry a running position falls in, where each entry covers a number of positions.

// src: GUESS (confidence: low)
struct Entry_004fcdc0
{
    // src: GUESS (confidence: low)
    int m_iId;                          // +0x00
    // src: GUESS (confidence: medium)
    int m_iCount;                       // +0x04
};

// src: GUESS (confidence: low)
struct Host_004fcdc0
{
    char m_pad000[0x120];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Entry_004fcdc0* m_pEntries;         // +0x120
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;        // +0x124

    // src: GUESS (confidence: medium) [0x004fcdc0]
    int FindEntry(int iPosition);
};

int Host_004fcdc0::FindEntry(int iPosition)
{
    if (iPosition == -1)
        iPosition = 0;
    int iStart = 0;
    for (unsigned int i = 0; i < m_uiNumEntries; ++i)
    {
        const Entry_004fcdc0& kEntry = m_pEntries[i];
        if (iPosition < iStart + kEntry.m_iCount)
            return kEntry.m_iId;
        iStart += kEntry.m_iCount;
    }
    return -1;
}
