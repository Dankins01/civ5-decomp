// c5d-cflags: -/GL
// Clears a grid of eight bytes per plot.

// src: GUESS (confidence: low)
struct GridItem_005fbb60
{
    GridItem_005fbb60() : m_b0(false), m_bFlag1(0), m_bFlag2(0), m_bFlag4(0) {}
    bool m_b0;                  // src: GUESS (confidence: low)
    unsigned int m_bFlag1 : 1;  // src: GUESS (confidence: low)
    unsigned int m_bFlag2 : 1;  // src: GUESS (confidence: low)
    unsigned int m_bFlag4 : 1;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct GridSize_005fbb60
{
    GridSize_005fbb60(int iW, int iH) : iWidth(iW), iHeight(iH) {}
    int iWidth;   // src: GUESS (confidence: low)
    int iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct GridPoint_005fbb60
{
    GridPoint_005fbb60(int iX_, int iY_) : iX(iX_), iY(iY_) {}
    int iX;  // src: GUESS (confidence: low)
    int iY;  // src: GUESS (confidence: low)
};

// A map-shaped grid with room for 255 x 255 plots.
// src: GUESS (confidence: low)
class Grid_005fbb60
{
public:
    // src: GUESS (confidence: low) [0x005fbb60]
    void Clear();

private:
    // The place of a plot; X wraps around when the map does.
    // src: GUESS (confidence: low)
    int GetIndex(GridPoint_005fbb60 kPlot) const
    {
        if (m_bWrapX)
        {
            while (kPlot.iX < 0)
                kPlot.iX += m_kSize.iWidth;
            kPlot.iX %= m_kSize.iWidth;
        }
        return kPlot.iY * 255 + kPlot.iX;
    }

    char m_pad00[0x1fc];
    // src: GUESS (confidence: low)
    GridSize_005fbb60 m_kSize;  // +0x1fc
    // src: GUESS (confidence: low)
    bool m_bWrapX;  // +0x204
    char m_pad205[3];
    // src: GUESS (confidence: low)
    GridItem_005fbb60 m_akItems[255 * 255];  // +0x208
};

// The whole grid is cleared, not only the part that the map takes up.
void Grid_005fbb60::Clear()
{
    const GridSize_005fbb60 kOldSize = m_kSize;
    const GridItem_005fbb60 kEmpty;
    m_kSize = GridSize_005fbb60(255, 255);
    for (unsigned int uiX = 0; uiX < 255; ++uiX)
        for (unsigned int uiY = 0; uiY < 255; ++uiY)
            m_akItems[GetIndex(GridPoint_005fbb60(uiX, uiY))] = kEmpty;
    m_kSize = kOldSize;
}
