// Whether the id equals the id of any of the first three entries (0x2d60 bytes each).

// src: GUESS (confidence: low)
struct Id_006393f0
{
    bool operator==(const Id_006393f0& o) const { return m_iHigh == o.m_iHigh && m_iLow == o.m_iLow; }

    // src: GUESS (confidence: low)
    int m_iLow;
    // src: GUESS (confidence: low)
    int m_iHigh;
};

// src: GUESS (confidence: low)
struct IdEntry_006393f0
{
    // src: GUESS (confidence: low)
    char m_pad0000[0x278];
    // src: GUESS (confidence: low)
    Id_006393f0 m_kId;
    // src: GUESS (confidence: low)
    char m_pad0280[0x2d60 - 0x280];
};

// src: GUESS (confidence: low) [0x006393f0]
struct IdHolder_006393f0
{
    // src: GUESS (confidence: low) [0x006393f0]
    int HasId(const Id_006393f0& kId) const;

    // src: GUESS (confidence: low)
    IdEntry_006393f0 m_akEntries[3];
};

int IdHolder_006393f0::HasId(const Id_006393f0& kId) const
{
    if (kId == m_akEntries[0].m_kId || kId == m_akEntries[1].m_kId || kId == m_akEntries[2].m_kId)
        return 1;
    return 0;
}
