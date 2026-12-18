// c5d-cflags: -/GL
// Fills in memory stats: the id, how many blocks there are, and their total size (each block
// is a third of 16 bytes per cell of the square side set by the global).

// src: GUESS (confidence: low) [0x00c164e0]
extern unsigned int g_uiBlockSide_00c164e0;

// src: GUESS (confidence: low)
struct BlockStats_00531560
{
    // src: GUESS (confidence: low)
    char m_pad00[0x8];
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    unsigned int m_uiBytes;
};

// src: GUESS (confidence: low) [0x005314f0]
struct BlockSettings_005314f0
{
    // src: GUESS (confidence: low) [0x00531560]
    void GetStats(BlockStats_00531560* pStats) const;

    // src: GUESS (confidence: low)
    int m_0000;
    // src: GUESS (confidence: low)
    int m_iId;
    // src: GUESS (confidence: low)
    char m_0008[0x2318 - 0x8];
    // src: GUESS (confidence: low)
    unsigned int m_uiBlockCount;
};

void BlockSettings_005314f0::GetStats(BlockStats_00531560* pStats) const
{
    pStats->m_iId = m_iId;
    pStats->m_uiBytes = 0;
    pStats->m_uiCount = 0;
    unsigned int uiBlockBytes = g_uiBlockSide_00c164e0 * g_uiBlockSide_00c164e0 * 16 / 3;
    for (unsigned int i = 0; i < m_uiBlockCount; ++i)
    {
        pStats->m_uiBytes += uiBlockBytes;
        ++pStats->m_uiCount;
    }
}
