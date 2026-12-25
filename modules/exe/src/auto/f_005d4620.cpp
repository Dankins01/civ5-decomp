// c5d-cflags: -/GL
// Takes a message that shows an entry, or hides it: finds the entry by its number or by its plot, and passes the change on.

// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    int x;  // src: GUESS (confidence: medium)
    int y;  // src: GUESS (confidence: medium)
    int z;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    // src: GUESS (confidence: medium)
    __forceinline HexVector_004c0190 TransformInline(const HexVector_004c0190& v) const
    {
        return HexVector_004c0190(v.x * m[0][0] + v.y * m[1][0] + v.z * m[2][0] + m[3][0],
                                  v.x * m[0][1] + v.y * m[1][1] + v.z * m[2][1] + m[3][1], 0);
    }

    int m[4][4];  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    __forceinline void SetHidden(bool b) { m_bHidden = b; }
    int m_iX;                     // src: GUESS (confidence: low)
    int m_iY;                     // src: GUESS (confidence: low)
    int m_ai08[2];
    int m_iBelow;                 // +0x10, src: GUESS (confidence: low)
    char m_c14;
    unsigned char m_ucPlayer;     // +0x15, src: GUESS (confidence: low)
    char m_ac16[2];
    unsigned char m_bUsed : 1;    // +0x18, src: GUESS (confidence: low)
    unsigned char m_uc181 : 3;
    unsigned char m_bHidden : 1;  // src: GUESS (confidence: low)
    unsigned char m_bFirst : 1;   // src: GUESS (confidence: low)
    unsigned char m_uc186 : 2;
    unsigned char m_bMarked : 1;  // +0x19, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    char m_ac00[0x21c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotPoint_005d3890
{
    __forceinline PlotPoint_005d3890(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotEntry_005d3890
{
    char m_ac00[0x0c];
    int m_iFirst;                // src: GUESS (confidence: low)
    int m_iSecond;               // src: GUESS (confidence: low)
    char m_ac14[0x188 - 0x14];
};
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;
// src: GUESS (confidence: low)
struct Key_005d4620
{
    int m_iNumber;  // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005d4620
{
    int m_i00;
    Key_005d4620 m_kKey;          // +0x04, src: GUESS (confidence: low)
    HexVector_004c0190 m_kPlace;  // +0x0c, src: GUESS (confidence: low)
    int m_ai18[3];
    bool m_bShown;                // +0x24, src: GUESS (confidence: low)
    bool m_bValid;                // +0x25, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_005fbd30;
// src: GUESS (confidence: low)
struct Coord_005fbd30;
// src: GUESS (confidence: low)
class Grid_005fbd30
{
public:
    // src: GUESS (confidence: low) [0x005cc450]
    Cell_005fbd30* GetCell(const Coord_005fbd30* pCoord);
};
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d4620]
    void OnShow(const Message_005d4620* pMessage);
    // src: GUESS (confidence: low) [0x005d3950]
    void Update_005d3950(int iKey);
private:
    // src: GUESS (confidence: low)
    __forceinline Value_005d3270& GetEntry(int iKey) { return m_kEntries[iKey]; }
    // src: GUESS (confidence: low)
    __forceinline PlotEntry_005d3890& GetPlot(const PlotPoint_005d3890& kPlot)
    {
        return *(PlotEntry_005d3890*)((Grid_005fbd30*)this)->GetCell((const Coord_005fbd30*)&kPlot);
    }
    char m_ac00[0xc4004c];
    Map_005d3270 m_kEntries;  // +0xc4004c, src: GUESS (confidence: low)
};
// The two parts of an entry's number put together.
// src: GUESS (confidence: low)
__forceinline int MakeKey_005d4620(Key_005d4620 kKey)
{
    if (kKey.m_iNumber == -1)
        kKey.m_iNumber = 0xffffff;
    return (kKey.m_iKind << 24) | (kKey.m_iNumber & 0xffffff);
}

void PlotTable_005d3890::OnShow(const Message_005d4620* pMessage)
{
    if (!pMessage->m_bValid)
        return;
    int iKey;
    if (pMessage->m_kKey.m_iKind == -1)
    {
        int iX, iY;
        {
            HexVector_004c0190 kPlace(pMessage->m_kPlace);
            HexVector_004c0190 kGrid = g_kHexMatrix_00c166e0.Transform(kPlace);
            iX = kGrid.x + (kGrid.y >> 1);
            iY = kGrid.y;
        }
        {
        PlotPoint_005d3890 kPlot(iX, iY);
        if (kPlot.x < 0 || kPlot.x >= g_iMapWidth_00c16774 || kPlot.y < 0 || kPlot.y >= g_iMapHeight_00c16778)
            return;
        PlotEntry_005d3890& kEntry = GetPlot(kPlot);
        iKey = kEntry.m_iFirst;
        if (iKey == -1)
            iKey = kEntry.m_iSecond;
        }
    }
    else
    {
        iKey = MakeKey_005d4620(pMessage->m_kKey);
    }
    if (iKey != -1)
    {
        GetEntry(iKey).SetHidden(!pMessage->m_bShown);
        Update_005d3950(iKey);
    }
}
