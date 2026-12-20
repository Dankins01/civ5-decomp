// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Returns the largest value an entry can have, from its number of bits.
// src: GUESS (confidence: low)
struct Record_00560780
{
    char m_pad000[0x2b4];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    int m_iFormat;
};

// src: GUESS (confidence: low)
struct Game_00560780
{
    // src: GUESS (confidence: low) [0x00822900]
    Record_00560780* GetRecord(unsigned int uiId);
};

// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00560780* g_pGame_00560780;
// src: GUESS (confidence: low) [0x0082ee30]
int GetNumBits_00560780(int iFormat);

// src: GUESS (confidence: low)
struct Entry_00560780
{
    char m_pad00[0x40];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiRecord;
    char m_pad44[0xc];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Host_00560780
{
    char m_pad00000[0x40c2c];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Entry_00560780* m_pEntries;
    // src: GUESS (confidence: low)
    unsigned int m_uiNumEntries;

    // src: GUESS (confidence: low) [0x00560780]
    float GetMaxValue(unsigned int uiEntry);
};

float Host_00560780::GetMaxValue(unsigned int uiEntry)
{
    if (uiEntry >= m_uiNumEntries)
        return 0.0f;
    const Entry_00560780& kEntry = m_pEntries[uiEntry];
    int iNumBits = GetNumBits_00560780(g_pGame_00560780->GetRecord(kEntry.m_uiRecord)->m_iFormat);
    return (float)((1 << iNumBits) - 1);
}
