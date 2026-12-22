// c5d-cflags: -/EHsc
// The plot (iDX, iDY) hex steps away from (iX, iY), or none when that is more than iRange steps
// away: the engine's own copy of plotXYWithRangeCheck from the SDK's CvGameCoreUtils.h, on top of
// PlotXY_006c8120 (f_006c8120.cpp).

// Only the slot used here is named.
// src: SDK
class ICvPlot1_006c8120
{
public:
    virtual void __stdcall v00();
    // src: SDK
    virtual void __stdcall Destroy();
};

// The handle of f_006c8120.cpp, with the parts used here: like std::auto_ptr, copying it takes
// the plot over (Release), and it destroys the plot it still holds when it goes away.
// src: GUESS (confidence: low)
struct PlotHandle_006c8120
{
    PlotHandle_006c8120(ICvPlot1_006c8120* pPlot) : m_pPlot(pPlot) {}
    PlotHandle_006c8120(PlotHandle_006c8120& other) : m_pPlot(other.Release()) {}
    ICvPlot1_006c8120* Release()
    {
        ICvPlot1_006c8120* pPlot = m_pPlot;
        m_pPlot = 0;
        return pPlot;
    }
    ~PlotHandle_006c8120()
    {
        if (m_pPlot != 0)
            m_pPlot->Destroy();
    }

    // src: GUESS (confidence: low)
    ICvPlot1_006c8120* m_pPlot;
};

// src: SDK [0x006c8120]
PlotHandle_006c8120 PlotXY_006c8120(int iX, int iY, int iDX, int iDY);

// Steps between two hexes, from their hex-space offset: the sum of both distances when the
// offsets point the same way, else the larger one. Name from the SDK's CvGameCoreUtils.h.
// src: SDK
static inline int hexDistance(int iDX, int iDY)
{
    if ((iDX >= 0) == (iDY >= 0))
    {
        int iAbsDX = iDX >= 0 ? iDX : -iDX;
        int iAbsDY = iDY >= 0 ? iDY : -iDY;
        return iAbsDX + iAbsDY;
    }
    int iAbsDX = iDX >= 0 ? iDX : -iDX;
    int iAbsDY = iDY >= 0 ? iDY : -iDY;
    return iAbsDX >= iAbsDY ? iAbsDX : iAbsDY;
}

// src: SDK [0x006c81a0]
PlotHandle_006c8120 PlotXYWithRangeCheck_006c81a0(int iX, int iY, int iDX, int iDY, int iRange)
{
    if (hexDistance(iDX, iDY) > iRange)
        return PlotHandle_006c8120(0);
    return PlotHandle_006c8120(PlotXY_006c8120(iX, iY, iDX, iDY));
}
