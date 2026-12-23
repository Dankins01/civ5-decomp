// c5d-cflags: -/EHsc
// Whether a hex belongs to a given fade record or to one of the records that its own record leads to.
// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_i0c;
    // src: GUESS (confidence: low)
    int m_iNext;
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    unsigned char m_bUsed : 1;
    // src: GUESS (confidence: low)
    unsigned char m_uc1 : 4;
    // src: GUESS (confidence: low)
    unsigned char m_bFirstChain : 1;
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    // src: GUESS (confidence: low)
    char m_pad00[0x21c];
};
// src: GUESS (confidence: low)
struct Coord_005d37a0
{
    // src: GUESS (confidence: low)
    int x;
    // src: GUESS (confidence: low)
    int y;
};
// src: GUESS (confidence: low)
struct Cell_005d37a0
{
    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    int m_iFirst;
    // src: GUESS (confidence: low)
    int m_iSecond;
    // src: GUESS (confidence: low)
    int m_ai14[93];
};
// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: low)
    char m_pad00[0x94];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapGrid_004b68e0 g_kHexGrid_00c166e0;

// src: GUESS (confidence: low)
class Fader_005d37a0
{
public:
    // src: GUESS (confidence: low) [0x005d37a0]
    bool IsPartOf(const Coord_005d37a0& kCell, int iRecord);
    // src: GUESS (confidence: low)
    int m_ai00[17];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;
    // src: GUESS (confidence: low)
    Cell_005d37a0 m_akCells[32768];
    // src: GUESS (confidence: low)
    Map_005d3270 m_kRecords;
    // src: GUESS (confidence: low)
    Cell_005d37a0 m_kSpare;
    // src: GUESS (confidence: low)
    Value_005d3270& GetRecord(int iKey) { return m_kRecords[iKey]; }
    // src: GUESS (confidence: low)
    Cell_005d37a0& GetCell(const Coord_005d37a0& kCell)
    {
        if ((unsigned int)kCell.x < m_uiWidth && (unsigned int)kCell.y < m_uiHeight)
            return m_akCells[m_uiWidth * kCell.y + kCell.x];
        return m_kSpare;
    }
};
// src: GUESS (confidence: low)
static inline bool IsOnMap_005d37a0(const Coord_005d37a0& kCell)
{
    return kCell.x >= 0 && kCell.x < g_kHexGrid_00c166e0.m_iWidth && kCell.y >= 0 && kCell.y < g_kHexGrid_00c166e0.m_iHeight;
}

bool Fader_005d37a0::IsPartOf(const Coord_005d37a0& kCell, int iRecord)
{
    if (IsOnMap_005d37a0(kCell))
    {
        Cell_005d37a0& kData = GetCell(kCell);
        if (GetRecord(iRecord).m_bFirstChain)
        {
            int i = kData.m_iFirst;
            if (i == iRecord)
                return true;
            while (i != -1)
            {
                i = GetRecord(i).m_iNext;
                if (i == iRecord)
                    return true;
            }
        }
        else
        {
            int i = kData.m_iSecond;
            if (i == iRecord)
                return true;
            while (i != -1)
            {
                i = GetRecord(i).m_iNext;
                if (i == iRecord)
                    return true;
            }
        }
    }
    return false;
}
