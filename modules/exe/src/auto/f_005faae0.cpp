// Updates every unit that is at a position and has the given type.
// src: GUESS (confidence: low)
struct Position_005faae0
{
    // src: GUESS (confidence: low)
    short m_sX;
    // src: GUESS (confidence: low)
    short m_sY;

    bool operator==(const Position_005faae0& rhs) const { return m_sX == rhs.m_sX && m_sY == rhs.m_sY; }
};

// src: GUESS (confidence: low)
struct Host_005faae0
{
    char m_pad000[0xc8];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Position_005faae0 m_akPositions[12];
    char m_padf8[2];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    unsigned char m_aucTypes[10];
    // src: GUESS (confidence: low)
    unsigned char m_ucCount;

    // src: GUESS (confidence: low) [0x005faa50]
    void Update(unsigned int uiIndex);
    // src: GUESS (confidence: low) [0x005faae0]
    void UpdateAt(Position_005faae0 kPosition, int iType);
};

void Host_005faae0::UpdateAt(Position_005faae0 kPosition, int iType)
{
    for (unsigned int i = 0; i < m_ucCount; ++i)
    {
        if (m_akPositions[i] == kPosition && m_aucTypes[i] == iType)
            Update(i);
    }
}
