// c5d-cflags: -/GL
// Takes a message that marks an entry, or takes the mark off again: finds the entry by its number or by its plot, and
// passes the change on.
// src: GUESS (confidence: low)
struct HexVector_004c0190
{
    // src: GUESS (confidence: low)
    HexVector_004c0190() {}
    // src: GUESS (confidence: low)
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
    int z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: low) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;
    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern HexMatrix_004c0190 g_kHexMatrix_00c166e0;
// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;

// src: GUESS (confidence: low)
struct Value_005d3270
{
    // src: GUESS (confidence: low)
    __forceinline void SetMarked(bool b) { m_bMarked = b; }
    char m_pad00[0x18];           // src: GUESS (confidence: low)
    unsigned char m_ucFlags;      // src: GUESS (confidence: low)
    unsigned char m_bMarked : 1;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    char m_pad00[0x21c];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotPoint_005d3890
{
    // src: GUESS (confidence: low)
    __forceinline PlotPoint_005d3890(int iX, int iY) : x(iX), y(iY) {}
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct PlotEntry_005d3890
{
    char m_pad00[0x0c];          // src: GUESS (confidence: low)
    unsigned int m_uiFirst;      // src: GUESS (confidence: low)
    unsigned int m_uiSecond;     // src: GUESS (confidence: low)
    char m_pad14[0x188 - 0x14];  // src: GUESS (confidence: low)
};
// The two parts of an entry's number.
// src: GUESS (confidence: low)
struct Key_005d42c0
{
    int m_iNumber;  // src: GUESS (confidence: low)
    int m_iKind;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Message_005d42c0
{
    int m_i00;                     // src: GUESS (confidence: low)
    Key_005d42c0 m_kKey;           // src: GUESS (confidence: low)
    HexVector_004c0190 m_kPlace;   // src: GUESS (confidence: low)
    int m_bMarked;                 // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d42c0]
    void OnMark(const Message_005d42c0* pMessage);
    // src: GUESS (confidence: low) [0x005d3950]
    void Update_005d3950(int iKey);
    // src: GUESS (confidence: low)
    __forceinline Value_005d3270& GetEntry(int iKey) { return m_kEntries[iKey]; }

private:
    // src: GUESS (confidence: low)
    __forceinline PlotEntry_005d3890& GetPlot(const PlotPoint_005d3890& kPlot)
    {
        if ((unsigned int)kPlot.x < m_uiWidth && (unsigned int)kPlot.y < m_uiHeight)
            return m_akPlots[kPlot.y * m_uiWidth + kPlot.x];
        return m_kOutside;
    }

    char m_pad00[0x44];                   // src: GUESS (confidence: low)
    unsigned int m_uiWidth;               // src: GUESS (confidence: low)
    unsigned int m_uiHeight;              // src: GUESS (confidence: low)
    PlotEntry_005d3890 m_akPlots[32768];  // src: GUESS (confidence: low)
    Map_005d3270 m_kEntries;              // src: GUESS (confidence: low)
    PlotEntry_005d3890 m_kOutside;        // src: GUESS (confidence: low)
};
// The two parts of an entry's number put together.
// src: GUESS (confidence: low)
__forceinline int MakeKey_005d42c0(Key_005d42c0 kKey)
{
    if (kKey.m_iNumber == -1)
        kKey.m_iNumber = 0xffffff;
    return (kKey.m_iKind << 24) | (kKey.m_iNumber & 0xffffff);
}

void PlotTable_005d3890::OnMark(const Message_005d42c0* pMessage)
{
    int iKey;
    if (pMessage->m_kKey.m_iKind == -1)
    {
        HexVector_004c0190 kPlace(pMessage->m_kPlace);
        HexVector_004c0190 kGrid = g_kHexMatrix_00c166e0.Transform(kPlace);
        PlotPoint_005d3890 kPlot(kGrid.x + (kGrid.y >> 1), kGrid.y);
        if (kPlot.x < 0 || kPlot.x >= g_iMapWidth_00c16774 || kPlot.y < 0 || kPlot.y >= g_iMapHeight_00c16778)
            return;
        iKey = GetPlot(kPlot).m_uiFirst;
    }
    else
    {
        iKey = MakeKey_005d42c0(pMessage->m_kKey);
    }
    if (iKey != -1)
    {
        GetEntry(iKey).SetMarked(pMessage->m_bMarked != 0);
        Update_005d3950(iKey);
    }
}
