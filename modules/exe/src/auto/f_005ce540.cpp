// Adds a hex to this object's set of plots, as map column and row, if it lies on the map.

// src: GUESS (confidence: low)
struct Hex_005ce540
{
    Hex_005ce540(int iA, int iB) : m_iA(iA), m_iB(iB), m_iC(-(iA + iB)) {}
    Hex_005ce540(const Hex_005ce540& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    int m_iA;  // src: GUESS (confidence: low)
    int m_iB;  // src: GUESS (confidence: low)
    int m_iC;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Plot_005ce540
{
    Plot_005ce540(int iX, int iY) : m_sX((short)iX), m_sY((short)iY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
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
    int m_iWidth;                    // +0x94, src: GUESS (confidence: medium)
    int m_iHeight;                   // +0x98, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00c166e0]
extern MapView_005ce540 g_kMapView_005ce540;

// What a set's insert returns: where the element is and whether it is new.
// src: GUESS (confidence: low)
struct InsertResult_005ce540
{
    InsertResult_005ce540(const InsertResult_005ce540& kOther);
    void* m_pNode;     // src: GUESS (confidence: medium)
    bool m_bInserted;  // src: GUESS (confidence: medium)
};

// The std::set of plots, declared only.
// src: GUESS (confidence: medium)
class PlotSet_005ce540
{
public:
    // src: GUESS (confidence: medium) [0x005cda60]
    InsertResult_005ce540 insert(const Plot_005ce540& kPlot);
};

// src: GUESS (confidence: low)
class Object_005ce540
{
public:
    // src: GUESS (confidence: low) [0x005ce540]
    void AddHex(const Plot_005ce540& kHex);

    char m_pad00[0x30];         // src: GUESS (confidence: low)
    PlotSet_005ce540 m_kPlots;  // +0x30, src: GUESS (confidence: medium)
};

void Object_005ce540::AddHex(const Plot_005ce540& kHex)
{
    Hex_005ce540 kMoved = g_kMapView_005ce540.m_kTransform.Apply(Hex_005ce540(kHex.m_sX, kHex.m_sY));
    int iY = kMoved.m_iB;
    int iX = (iY >> 1) + kMoved.m_iA;
    if (iX >= 0 && iX < g_kMapView_005ce540.m_iWidth && iY >= 0 && iY < g_kMapView_005ce540.m_iHeight)
        m_kPlots.insert(Plot_005ce540(iX, iY));
}
