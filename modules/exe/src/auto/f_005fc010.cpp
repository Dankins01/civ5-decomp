// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE +/GS-
// Clears two map-shaped grids: one of plain numbers, and one with some flags for each plot.

// src: GUESS (confidence: low)
struct GridSize_005fc010
{
    GridSize_005fc010(int iW, int iH) : iWidth(iW), iHeight(iH) {}
    int iWidth;   // src: GUESS (confidence: low)
    int iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct GridPoint_005fc010
{
    GridPoint_005fc010(int iX_, int iY_) : iX(iX_), iY(iY_) {}
    int iX;  // src: GUESS (confidence: low)
    int iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Flags_005fc010
{
    Flags_005fc010()
    {
        m_uiThird = m_uiFirst = 0;
        // The third pass writes past m_abA, into the start of m_abB.
        for (unsigned int i = 0; i < 3; ++i)
        {
            m_abB[i] = true;
            m_abA[i] = true;
            m_uiFirst = 0;
            m_uiSecond = 0;
        }
    }
    unsigned int m_uiFirst : 3;   // src: GUESS (confidence: low)
    unsigned int m_uiSecond : 3;  // src: GUESS (confidence: low)
    unsigned int m_uiThird : 3;   // src: GUESS (confidence: low)
    bool m_abA[2];                // src: GUESS (confidence: low)
    bool m_abB[3];                // src: GUESS (confidence: low)
};

// A map-shaped grid with room for 255 x 255 plots.
// src: GUESS (confidence: low)
template <class T>
struct Grid_005fc010
{
    // src: GUESS (confidence: low)
    T& Get(GridPoint_005fc010 kPlot) { return m_akItems[GetIndex(kPlot)]; }

    // The place of a plot; X wraps around when the map does.
    // src: GUESS (confidence: low)
    int GetIndex(GridPoint_005fc010 kPlot) const
    {
        if (m_bWrapX)
        {
            while (kPlot.iX < 0)
                kPlot.iX += m_kSize.iWidth;
            kPlot.iX %= m_kSize.iWidth;
        }
        return kPlot.iY * 255 + kPlot.iX;
    }

    // src: GUESS (confidence: low)
    GridSize_005fc010 m_kSize;
    // src: GUESS (confidence: low)
    bool m_bWrapX;  // +0x08
    char m_pad09[3];
    // src: GUESS (confidence: low)
    T m_akItems[255 * 255];  // +0x0c
    // src: GUESS (confidence: low)
    T m_kOutside;
};

// src: GUESS (confidence: low)
class Grids_005fc010
{
public:
    // src: GUESS (confidence: low) [0x005fc010]
    void Clear();

private:
    char m_pad00000[0x83fcc];
    // src: GUESS (confidence: low)
    Grid_005fc010<short> m_kNumbers;  // +0x83fcc
    char m_padA3bdc[0xa3c70 - 0xa3bdc];
    // src: GUESS (confidence: low)
    Grid_005fc010<Flags_005fc010> m_kFlags;  // +0xa3c70
};

void Grids_005fc010::Clear()
{
    const Flags_005fc010 kEmpty;
    m_kFlags.m_kOutside = kEmpty;
    m_kNumbers.m_kSize = GridSize_005fc010(255, 255);
    m_kFlags.m_kSize = GridSize_005fc010(255, 255);
    for (int iX = 0; iX < 255; ++iX)
    {
        for (int iY = 0; iY < 255; ++iY)
        {
            m_kNumbers.Get(GridPoint_005fc010(iX, iY)) = 0x7fff;
            m_kFlags.m_akItems[m_kFlags.GetIndex(GridPoint_005fc010(iX, iY))] = kEmpty;
        }
    }
}
