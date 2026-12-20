// Starts one of the entries, chosen at random.
// src: GUESS (confidence: low)
struct Random_008757f0
{
    // src: GUESS (confidence: low) [0x004603a0]
    int GetBelow(int iLimit);
};

// src: GUESS (confidence: low) [0x00885550]
Random_008757f0* GetRandom_008757f0();

// src: GUESS (confidence: low)
struct Info_008757f0
{
    char m_pad00[0x1e];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_ucFlags;
};

// src: GUESS (confidence: low)
struct Host_008757f0
{
    char m_pad00[0x50];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Info_008757f0* m_pInfo;

    // src: GUESS (confidence: low) [0x00874660]
    bool IsActive();
    // src: GUESS (confidence: low) [0x00874960]
    int GetNumEntries();
    // src: GUESS (confidence: low) [0x008749a0]
    void StartEntry(int iEntry);
    // src: GUESS (confidence: low) [0x008757f0]
    bool StartRandom();
};

bool Host_008757f0::StartRandom()
{
    if (m_pInfo && (m_pInfo->m_ucFlags & 0x80) && !IsActive())
    {
        StartEntry(GetRandom_008757f0()->GetBelow(GetNumEntries()));
        return true;
    }
    return false;
}
