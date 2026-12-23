// c5d-cflags: -/GL
// Clears the flags of every plot in the context's grid, which is shaped like the map.

// src: GUESS (confidence: low)
struct GridSize_0052dc10
{
    int iWidth;   // src: GUESS (confidence: low)
    int iHeight;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct GridPoint_0052dc10
{
    GridPoint_0052dc10(int iX_, int iY_) : iX(iX_), iY(iY_) {}
    GridPoint_0052dc10() : iX(0), iY(0) {}
    int iX;  // src: GUESS (confidence: low)
    int iY;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Part_0052dc10
{
    bool m_bUsed;  // src: GUESS (confidence: low)
    int m_ai04[2];
};

// src: GUESS (confidence: low)
struct GridItem_0052dc10
{
    Part_0052dc10 m_akFirst[3];   // src: GUESS (confidence: low)
    Part_0052dc10 m_akSecond[3];  // +0x24, src: GUESS (confidence: low)
    int m_ai48[16];
};

// A map-shaped grid with room for 255 x 255 plots.
// src: GUESS (confidence: low)
struct Context_0052e5a0
{
    // src: GUESS (confidence: low)
    const GridSize_0052dc10& GetSize() const { return m_kSize; }

    // src: GUESS (confidence: low)
    bool IsInside(GridPoint_0052dc10 kPlot) const
    {
        return (m_bWrapX || (kPlot.iX >= 0 && kPlot.iX < m_kSize.iWidth)) && kPlot.iY >= 0 && kPlot.iY < m_kSize.iHeight;
    }

    // A plot's item; the one of a place outside the map is a spare one.
    // src: GUESS (confidence: low)
    GridItem_0052dc10& GetItem(GridPoint_0052dc10 kPlot)
    {
        if (IsInside(kPlot))
            return m_akItems[GetIndex(kPlot)];
        return m_kOutside;
    }

    // The place of a plot; X wraps around when the map does.
    // src: GUESS (confidence: low)
    int GetIndex(GridPoint_0052dc10 kPlot) const
    {
        if (m_bWrapX)
        {
            while (kPlot.iX < 0)
                kPlot.iX += m_kSize.iWidth;
            kPlot.iX %= m_kSize.iWidth;
        }
        return kPlot.iY * 255 + kPlot.iX;
    }

    char m_pad00[0x94];
    // src: GUESS (confidence: low)
    GridSize_0052dc10 m_kSize;  // +0x94
    // src: GUESS (confidence: low)
    bool m_bWrapX;  // +0x9c
    char m_pad9d[3];
    // src: GUESS (confidence: low)
    GridItem_0052dc10 m_akItems[255 * 255];  // +0xa0
    // src: GUESS (confidence: low)
    GridItem_0052dc10 m_kOutside;  // +0x86f128
};

// src: GUESS (confidence: low)
class Owner_0052e5a0
{
private:
    // src: GUESS (confidence: low) [0x0052dc10]
    void Prepare(Context_0052e5a0* pkContext);
};

void Owner_0052e5a0::Prepare(Context_0052e5a0* pkContext)
{
    GridPoint_0052dc10 kPlot;
    const GridSize_0052dc10 kSize = pkContext->GetSize();
    for (kPlot.iY = 0; kPlot.iY < kSize.iHeight; ++kPlot.iY)
    {
        for (kPlot.iX = 0; kPlot.iX < kSize.iWidth; ++kPlot.iX)
        {
            GridItem_0052dc10& kItem = pkContext->GetItem(kPlot);
            for (int i = 0; i < 3; ++i)
            {
                kItem.m_akFirst[i].m_bUsed = false;
                kItem.m_akSecond[i].m_bUsed = false;
            }
        }
    }
}
