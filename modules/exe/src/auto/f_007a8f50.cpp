// src: GUESS (confidence: low)
struct Hex_007a8f50 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_007a8f50 {
    int m_iType;  // src: GUESS (confidence: low)
    bool m_b04;  // src: GUESS (confidence: low)
    bool IsVisible() const { return m_ucVisible != 0; }
    unsigned char m_ucVisible;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_007a8f50 {
public:
    // src: GUESS (confidence: low) [0x005553e0]
    bool Contains(const Hex_007a8f50& kHex) const;
    // src: GUESS (confidence: low) [0x007a64f0]
    Cell_007a8f50* GetCell(const Hex_007a8f50& kHex);
    int m_ai00[347];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct World_007a8f50 {
    int m_ai00[85];  // src: GUESS (confidence: low)
    Map_007a8f50* m_pkMaps;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x009a8bc8]
extern const int g_aiTypes_007a8f50[];
// src: GUESS (confidence: low)
class Terrain_007a8f50 {
public:
    void Set(int iType);
private:
    // src: GUESS (confidence: low) [0x007a61a0]
    void Rebuild(int iMap);
    // src: GUESS (confidence: low) [0x007a87b0]
    void SetPiece(int iPiece);
    int m_ai00[745];  // src: GUESS (confidence: low)
    int m_iMode;  // src: GUESS (confidence: low)
    char m_acBA8[0x14218];  // src: GUESS (confidence: low)
    World_007a8f50* m_pkWorld;  // src: GUESS (confidence: low)
    int m_ai14DC4[524];  // src: GUESS (confidence: low)
    int m_iMap;  // src: GUESS (confidence: low)
    Hex_007a8f50 m_kHex;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x007a8f50]
void Terrain_007a8f50::Set(int iType)
{
    if (m_iMode == 1 && m_iMap != -1)
    {
        Map_007a8f50& kMap = m_pkWorld->m_pkMaps[m_iMap];
        if (kMap.Contains(m_kHex))
        {
            Cell_007a8f50* pkCell = kMap.GetCell(m_kHex);
            if (pkCell->m_iType != g_aiTypes_007a8f50[iType])
            {
                pkCell->m_iType = g_aiTypes_007a8f50[iType];
                Rebuild(m_iMap);
            }
            SetPiece(1);
        }
    }
}
