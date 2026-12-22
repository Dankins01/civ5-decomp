// c5d-cflags: -/GL
// Handles a message that clears one value of a map plot's record, if the hex lies on the map.

// src: GUESS (confidence: low)
struct Hex_005ce540
{
    __forceinline Hex_005ce540(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    __forceinline Hex_005ce540(const Hex_005ce540& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Transform_005ce540
{
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005ce540 Apply(const Hex_005ce540& kHex) const;
    int m_ai[0x25];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapView_005ce540
{
    Transform_005ce540 m_kTransform;  // src: GUESS (confidence: low)
    int m_iWidth;                     // +0x94, src: GUESS (confidence: low)
    int m_iHeight;                    // +0x98, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern MapView_005ce540 g_kMapView_005ce540;

// src: GUESS (confidence: low)
struct Message_005cca50
{
    short m_sX;    // src: GUESS (confidence: low)
    short m_sY;    // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plot_005cca50
{
    char m_pad00[0x14];
    int m_iValue;  // +0x14, src: GUESS (confidence: low)
    char m_pad18[0x188 - 0x18];
};
// src: GUESS (confidence: low)
class PlotGrid_005cca50
{
public:
    // src: GUESS (confidence: low)
    __forceinline Plot_005cca50& Get(unsigned int uiX, unsigned int uiY)
    {
        if (uiX < m_uiWidth && uiY < m_uiHeight)
            return m_akPlots[uiY * m_uiWidth + uiX];
        return m_kNone;
    }
    unsigned int m_uiWidth;           // src: GUESS (confidence: low)
    unsigned int m_uiHeight;          // src: GUESS (confidence: low)
    Plot_005cca50 m_akPlots[0x8000];  // src: GUESS (confidence: low)
    char m_padC4004c[0x21c];
    Plot_005cca50 m_kNone;            // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_005cca50
{
public:
    // src: GUESS (confidence: low) [0x005cca50]
    void OnPlotCleared(const Message_005cca50& kMessage);
    char m_pad00[0x44];
    PlotGrid_005cca50 m_kGrid;  // +0x44, src: GUESS (confidence: low)
};

void Object_005cca50::OnPlotCleared(const Message_005cca50& kMessage)
{
    Hex_005ce540 kMoved = g_kMapView_005ce540.m_kTransform.Apply(Hex_005ce540(kMessage.m_sX, kMessage.m_sY));
    int iY = kMoved.m_iB;
    int iX = (iY >> 1) + kMoved.m_iA;
    if (iX >= 0 && iX < g_kMapView_005ce540.m_iWidth && iY >= 0 && iY < g_kMapView_005ce540.m_iHeight)
    {
        m_kGrid.Get(iX, iY).m_iValue = 0;
    }
}
