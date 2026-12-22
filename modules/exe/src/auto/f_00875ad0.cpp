// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Rolls the entry's percentage: a random whole number in its range (the info's range, unless both
// overrides are set) stored as a fraction; not when the entry is fixed.

// src: GUESS (confidence: low)
struct Random_008757f0
{
    // A random number below uiLimit.
    // src: GUESS (confidence: low) [0x004603a0]
    unsigned int NextScaled(unsigned int uiLimit);
};

// src: GUESS (confidence: low) [0x00885550]
Random_008757f0* GetRandom_008757f0();

// src: GUESS (confidence: low)
struct Info_00875ad0
{
    char m_pad00[0xd];
    // src: GUESS (confidence: low)
    signed char m_cMinPercent;  // +0x0d
    // src: GUESS (confidence: low)
    signed char m_cMaxPercent;  // +0x0e
};

// src: GUESS (confidence: low)
struct Host_00875ad0
{
    // src: GUESS (confidence: low) [0x00875ad0]
    void RollPercent();

    char m_pad00[0x3c];
    // src: GUESS (confidence: low)
    int m_iMinOverride;     // +0x3c
    // src: GUESS (confidence: low)
    int m_iMaxOverride;     // +0x40
    char m_pad44[0x50 - 0x44];
    // src: GUESS (confidence: low)
    Info_00875ad0* m_pInfo; // +0x50
    char m_pad54[4];
    // src: GUESS (confidence: low)
    float m_fPercent;       // +0x58
    char m_pad5c[0x98 - 0x5c];
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // +0x98
};

void Host_00875ad0::RollPercent()
{
    if (m_ucFlags & 1)
        return;
    int iMin = m_pInfo->m_cMinPercent;
    int iMax = m_pInfo->m_cMaxPercent;
    if (m_iMinOverride != -1 && m_iMaxOverride != -1)
    {
        iMin = m_iMinOverride;
        iMax = m_iMaxOverride;
    }
    unsigned int uiRoll = GetRandom_008757f0()->NextScaled(iMax - iMin) + iMin;
    m_fPercent = (float)uiRoll * 0.01f;
}