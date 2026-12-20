// Returns a value of the entry an id belongs to, or 100.
// src: GUESS (confidence: low)
struct Entry_004fd3a0
{
    char m_pad000[0x88];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iValue;
    char m_pad08c[0xa4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Group_004fd3a0
{
    // src: GUESS (confidence: low)
    Entry_004fd3a0* m_pEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;
};

// src: GUESS (confidence: low)
struct Host_004fd3a0
{
    // src: GUESS (confidence: low)
    Group_004fd3a0** m_ppGroups;
    // src: GUESS (confidence: low)
    unsigned int m_uiNumGroups;

    // src: GUESS (confidence: low) [0x004fcd40]
    bool Split(int iId, unsigned int* puiGroup, unsigned int* puiEntry);
    // src: GUESS (confidence: low)
    Entry_004fd3a0* GetEntry(unsigned int uiGroup, unsigned int uiEntry)
    {
        if (uiGroup < m_uiNumGroups)
        {
            Group_004fd3a0* pGroup = m_ppGroups[uiGroup];
            if (pGroup && uiEntry < pGroup->m_uiNumEntries)
                return &pGroup->m_pEntries[uiEntry];
        }
        return 0;
    }
    // src: GUESS (confidence: low) [0x004fd3a0]
    int GetValue(int iId);
};

int Host_004fd3a0::GetValue(int iId)
{
    unsigned int uiGroup;
    unsigned int uiEntry;
    if (Split(iId, &uiGroup, &uiEntry))
    {
        Entry_004fd3a0* pEntry = GetEntry(uiGroup, uiEntry);
        if (pEntry)
            return pEntry->m_iValue;
    }
    return 100;
}
