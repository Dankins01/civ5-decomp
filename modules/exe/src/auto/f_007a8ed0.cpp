// src: GUESS (confidence: low)
struct Hex_007a8ed0 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_007a8ed0 {
    int m_iType;  // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
    bool IsVisible() const { return m_ucVisible != 0; }
    unsigned char m_ucVisible;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_007a8ed0 {
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool Contains(const Hex_007a8ed0& kHex) const;
    // src: GUESS (confidence: low) [0x007a64f0]
    Cell_007a8ed0* GetCell(const Hex_007a8ed0& kHex);
    int m_ai00[347];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct World_007a8ed0 {
    int m_ai00[85];  // src: GUESS (confidence: low)
    Map_007a8ed0* m_pkMaps;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Terrain_007a8ed0 {
public:
    void Set(bool bVisible);
private:
    // src: GUESS (confidence: low) [0x007a61a0]
    void Rebuild(int iMap);
    // src: GUESS (confidence: low) [0x007a87b0]
    void SetPiece(int iPiece);
    int m_ai00[745];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    char m_acBA8[0x14218];  // src: GUESS (confidence: low)
    World_007a8ed0* m_pkWorld;  // src: GUESS (confidence: low)
    int m_ai14DC4[524];  // src: GUESS (confidence: low)
    int m_iMap;  // src: GUESS (confidence: low)
    Hex_007a8ed0 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007a8ed0]
void Terrain_007a8ed0::Set(bool bVisible)
{
    if (m_iMode == 1 && m_iMap != -1)
    {
        Map_007a8ed0& kMap = m_pkWorld->m_pkMaps[m_iMap];
        if (kMap.Contains(m_kHex))
        {
            Cell_007a8ed0* pkCell = kMap.GetCell(m_kHex);
            if (pkCell->IsVisible() != bVisible)
            {
                pkCell->m_ucVisible = bVisible;
                Rebuild(m_iMap);
            }
            SetPiece(1);
        }
    }
}
