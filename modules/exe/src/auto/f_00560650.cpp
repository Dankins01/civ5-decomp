// c5d-cflags: -/arch:SSE2
// Returns an unknown count with 20 percent added.

// src: GUESS (confidence: low)
struct Host_00560650
{
    char m_pad00000[0x40c10];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;             // +0x40c10

    // src: GUESS (confidence: low) [0x00560650]
    unsigned int GetPaddedCount() const;
};

unsigned int Host_00560650::GetPaddedCount() const
{
    return (unsigned int)(m_uiCount * 1.2f);
}
