// Stores how much of a unit's strength is gone, for the tile the unit is on.
// A tile's fade state.
// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    float m_fDamage;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    bool m_b0 : 1;
    // src: GUESS (confidence: low)
    bool m_b1 : 1;
    // src: GUESS (confidence: low)
    bool m_bShown : 1;
    // src: GUESS (confidence: low)
    bool m_bFading : 1;
    // src: GUESS (confidence: low)
    bool m_b4 : 1;
    // src: GUESS (confidence: low)
    bool m_b5 : 3;
    // src: GUESS (confidence: low)
    bool m_b8 : 1;
};

// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    // src: GUESS (confidence: low)
    char m_ac00[0x58];
};

// src: GUESS (confidence: low)
struct UnitInfo_005d4260
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
    // src: GUESS (confidence: low)
    int m_ai0c[3];
    // src: GUESS (confidence: low)
    int m_iStrength;
    // src: GUESS (confidence: low)
    int m_i1c;
    // src: GUESS (confidence: low)
    int m_iMaxStrength;
};

// A tile's position in one int.
// src: GUESS (confidence: low)
union TileKey_005d4260
{
    // src: GUESS (confidence: low)
    TileKey_005d4260(int iX, int iY)
    {
        if (iX == -1)
            iX = 0xffffff;
        m_iKey = (iX & 0xffffff) | (iY << 24);
    }
    // src: GUESS (confidence: low)
    int m_iKey;
};

// src: GUESS (confidence: low)
class TileFader_005d3950
{
public:
    // src: GUESS (confidence: low) [0x005d4260]
    void SetDamage(const UnitInfo_005d4260& kUnit);
    // src: GUESS (confidence: low)
    char m_ac00[0xc4004c];
    // src: GUESS (confidence: low)
    Map_005d3270 m_kTiles;
};

void TileFader_005d3950::SetDamage(const UnitInfo_005d4260& kUnit)
{
    Value_005d3270& kTile = m_kTiles[TileKey_005d4260(kUnit.m_iX, kUnit.m_iY).m_iKey];
    float fMax = (float)kUnit.m_iMaxStrength;
    kTile.m_fDamage = (fMax - (float)kUnit.m_iStrength) / fMax;
}
