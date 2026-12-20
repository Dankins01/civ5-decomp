// Copies five values out of an entry of an array, if the entry is in use.

// src: GUESS (confidence: low)
struct Values_00619c00
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
};

// src: GUESS (confidence: low)
struct Data_00619c00
{
    char m_pad000[0x2e8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Values_00619c00 m_kValues;          // +0x2e8
    char m_pad2fc[0x33c - 0x2fc];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Entry_00619c00
{
    int m_iData00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;        // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;          // +0x04, top bit
    // src: GUESS (confidence: low)
    Data_00619c00 m_kData;              // +0x08

    // src: GUESS (confidence: low)
    bool IsFree() const { return !m_bInUse; }
};

// src: GUESS (confidence: medium)
struct EntryArray_00619c00
{
    char m_pad00[8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: medium)
    Entry_00619c00* m_pEntries;         // +0x08
    // src: GUESS (confidence: medium)
    unsigned int m_uiCount;             // +0x0c

    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int uiIndex) const
    {
        return uiIndex < m_uiCount && !m_pEntries[uiIndex].IsFree();
    }
    // src: GUESS (confidence: low)
    Data_00619c00& Get(unsigned int uiIndex) const { return m_pEntries[uiIndex].m_kData; }
};

// src: GUESS (confidence: low)
struct Host_00619c00
{
    char m_pad00[0xc8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    EntryArray_00619c00 m_kEntries;     // +0xc8

    // src: GUESS (confidence: low) [0x00619c00]
    void GetValues(int iUnused, unsigned int uiIndex, Values_00619c00* pValues);
};

void Host_00619c00::GetValues(int, unsigned int uiIndex, Values_00619c00* pValues)
{
    if (m_kEntries.IsUsed(uiIndex))
    {
        Data_00619c00& kData = m_kEntries.Get(uiIndex);
        pValues->m_i00 = kData.m_kValues.m_i00;
        pValues->m_i04 = kData.m_kValues.m_i04;
        pValues->m_i08 = kData.m_kValues.m_i08;
        pValues->m_i0c = kData.m_kValues.m_i0c;
        pValues->m_i10 = kData.m_kValues.m_i10;
    }
}
