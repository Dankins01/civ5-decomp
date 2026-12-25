// c5d-cflags: -/GL
// Whether the plot has a first (or second) entry that points at something.

// src: GUESS (confidence: low)
struct Value_005d3270
{
    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    int m_i10;
};
// src: GUESS (confidence: low)
class Map_005d3270
{
public:
    // src: GUESS (confidence: low) [0x005d3270]
    Value_005d3270& operator[](const int& key);
    char m_pad00[0x21c];
};

// src: GUESS (confidence: low) [0x00c16774]
extern int g_iMapWidth_00c16774;
// src: GUESS (confidence: low) [0x00c16778]
extern int g_iMapHeight_00c16778;

// src: GUESS (confidence: low)
struct PlotPoint_005d3890
{
    int x;  // src: GUESS (confidence: low)
    int y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct PlotEntry_005d3890
{
    char m_pad00[0x0c];
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiSecond;
    char m_pad14[0x188 - 0x14];
};

// src: GUESS (confidence: low)
class PlotTable_005d3890
{
public:
    // src: GUESS (confidence: low) [0x005d3890]
    bool HasEntry(const PlotPoint_005d3890& kPlot, bool bFirst);

private:
    // src: GUESS (confidence: low)
    __forceinline PlotEntry_005d3890& GetPlot(const PlotPoint_005d3890& kPlot)
    {
        if ((unsigned int)kPlot.x < m_uiWidth && (unsigned int)kPlot.y < m_uiHeight)
            return m_akPlots[kPlot.y * m_uiWidth + kPlot.x];
        return m_kOutside;
    }

    char m_pad00[0x44];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // +0x44
    // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // +0x48
    // src: GUESS (confidence: low)
    PlotEntry_005d3890 m_akPlots[32768];  // +0x4c
    // src: GUESS (confidence: low)
    Map_005d3270 m_kEntries;  // +0xc4004c
    // src: GUESS (confidence: low)
    PlotEntry_005d3890 m_kOutside;  // +0xc40268
};

bool PlotTable_005d3890::HasEntry(const PlotPoint_005d3890& kPlot, bool bFirst)
{
    if (kPlot.x < 0 || kPlot.x >= g_iMapWidth_00c16774 || kPlot.y < 0 || kPlot.y >= g_iMapHeight_00c16778)
        return false;
    const PlotEntry_005d3890& kEntry = GetPlot(kPlot);
    if (bFirst)
    {
        if (kEntry.m_uiFirst == -1)
            return false;
        return m_kEntries[kEntry.m_uiFirst].m_i10 != -1;
    }
    else
    {
        if (kEntry.m_uiSecond == -1)
            return false;
        return m_kEntries[kEntry.m_uiSecond].m_i10 != -1;
    }
}
