// c5d-cflags: -/GL
// Clears a grid of one byte per plot to 255.

// src: GUESS (confidence: low)
struct GridSize_004e9600
{
    GridSize_004e9600(int iW, int iH) : iWidth(iW), iHeight(iH) {}
    int iWidth;   // src: GUESS (confidence: low)
    int iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct GridPoint_004e9600
{
    GridPoint_004e9600(int iX_, int iY_) : iX(iX_), iY(iY_) {}
    int iX;  // src: GUESS (confidence: low)
    int iY;  // src: GUESS (confidence: low)
};

// A map-shaped grid with room for 200 x 200 plots.
// src: GUESS (confidence: low)
class Grid_004e9600
{
public:
    // src: GUESS (confidence: low) [0x004e9600]
    void Clear();

private:
    // The place of a plot; X wraps around when the map does.
    // src: GUESS (confidence: low)
    int GetIndex(GridPoint_004e9600 kPlot) const
    {
        if (m_bWrapX)
        {
            while (kPlot.iX < 0)
                kPlot.iX += m_kSize.iWidth;
            kPlot.iX %= m_kSize.iWidth;
        }
        return kPlot.iY * 200 + kPlot.iX;
    }

    char m_pad00[0x98];
    // src: GUESS (confidence: low)
    GridSize_004e9600 m_kSize;  // +0x98
    // src: GUESS (confidence: low)
    bool m_bWrapX;  // +0xa0
    char m_pada1[3];
    // src: GUESS (confidence: low)
    unsigned char m_akPlots[200 * 200];  // +0xa4
};

// The whole grid is cleared, not only the part that the map takes up.
void Grid_004e9600::Clear()
{
    const GridSize_004e9600 kOldSize = m_kSize;
    m_kSize = GridSize_004e9600(200, 200);
    for (int iX = 0; iX < 200; ++iX)
        for (int iY = 0; iY < 200; ++iY)
            m_akPlots[GetIndex(GridPoint_004e9600(iX, iY))] = 0xff;
    m_kSize = kOldSize;
}
