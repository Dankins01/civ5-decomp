// Sets a vector and a flag on an entry of an array, if the entry is valid, and marks the owner
// as changed.

// src: GUESS (confidence: low)
struct Params_004dc450
{
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
    // src: GUESS (confidence: low)
    int z;
    // src: GUESS (confidence: low)
    bool m_bFlag;                       // +0x0c
};

// src: GUESS (confidence: low)
struct Entry_004dc450
{
    char m_pad000[0x4b8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiOther : 31;        // +0x4b8
    // src: GUESS (confidence: low)
    unsigned int m_bFree : 1;           // +0x4b8, top bit
    char m_pad4bc[0x10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iX;                           // +0x4cc
    // src: GUESS (confidence: low)
    int m_iY;                           // +0x4d0
    // src: GUESS (confidence: low)
    int m_iZ;                           // +0x4d4
    int m_iPad4d8;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bFlag;                       // +0x4dc
    char m_pad4dd[0x4f0 - 0x4dd];  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low)
    bool IsFree() const { return m_bFree; }
};

// src: GUESS (confidence: low)
struct EntryArray_004dc450
{
    // src: GUESS (confidence: low)
    Entry_004dc450* m_pEntries;         // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x04

    // src: GUESS (confidence: low)
    bool IsUsed(unsigned int uiIndex) const
    {
        return uiIndex < m_uiCount && !m_pEntries[uiIndex].IsFree();
    }
    // src: GUESS (confidence: low)
    Entry_004dc450& Get(unsigned int uiIndex) { return m_pEntries[uiIndex]; }
};

// src: GUESS (confidence: low)
struct Host_004dc450
{
    char m_pad00000[0x19];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    bool m_bChanged;                    // +0x19
    char m_pad0001a[0x1f9b4 - 0x1a];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    EntryArray_004dc450 m_kEntries;     // +0x1f9b4

    // src: GUESS (confidence: low) [0x004dc450]
    void SetParams(const unsigned int& uiIndex, const Params_004dc450& kParams);
};

void Host_004dc450::SetParams(const unsigned int& uiIndex, const Params_004dc450& kParams)
{
    if (!m_kEntries.IsUsed(uiIndex))
        return;
    Entry_004dc450& kEntry = m_kEntries.Get(uiIndex);
    kEntry.m_iX = kParams.x;
    kEntry.m_iZ = kParams.z;
    kEntry.m_iY = kParams.y;
    kEntry.m_bFlag = kParams.m_bFlag;
    m_bChanged = true;
}
