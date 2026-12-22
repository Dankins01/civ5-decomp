// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
struct Hex_005d3d50 {
    Hex_005d3d50() {}
    Hex_005d3d50(int iX, int iY) : m_iX(iX), m_iY(iY), m_iZ(-(iX + iY)) {}
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
    int m_iZ;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_005d3d50 {
public:
    // src: GUESS (confidence: low) [0x004c0190]
    Hex_005d3d50 Transform(const Hex_005d3d50& kHex) const;
    bool Contains(int iX, int iY) const { return iX >= 0 && iX < m_iWidth && iY >= 0 && iY < m_iHeight; }
    char m_ac00[0x94];  // src: GUESS (confidence: low)
    int m_iWidth;  // src: GUESS (confidence: low)
    int m_iHeight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c166e0]
extern Map_005d3d50 g_kMap_005d3d50;
// src: GUESS (confidence: low)
struct Coord_005d3d50 {
    int m_iX;  // src: GUESS (confidence: low)
    int m_iY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Plot_005d3d50 {
    Plot_005d3d50() {}
    Plot_005d3d50(int iX, int iY) : m_sX(iX), m_sY(iY) {}
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Info_005d3d50 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    bool m_b8;  // src: GUESS (confidence: low)
    bool m_b9;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class InfoMap_005d3d50 {
public:
    Info_005d3d50& operator[](const Plot_005d3d50& kPlot);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Position_005d3d50 {
    void* m_pvNode;  // src: GUESS (confidence: low)
    bool m_bNew;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class PlotSet_005d3d50 {
public:
    // src: GUESS (confidence: low) [0x005cda60]
    Position_005d3d50 insert(const Plot_005d3d50& kPlot);
    char m_ac00[0x10];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Event_005d3d50 {
    int m_i00;  // src: GUESS (confidence: low)
    short m_sX;  // src: GUESS (confidence: low)
    short m_sY;  // src: GUESS (confidence: low)
    bool m_bValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Layer_005d3d50 {
public:
    void OnEvent(const Event_005d3d50* pkEvent);
    char m_ac00[0x24];  // src: GUESS (confidence: low)
    PlotSet_005d3d50 m_kDirty;  // src: GUESS (confidence: low)
    char m_ac34[0xc40078 - 0x34];  // src: GUESS (confidence: low)
    InfoMap_005d3d50 m_kInfos;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005d3d50]
void Layer_005d3d50::OnEvent(const Event_005d3d50* pkEvent)
{
    Coord_005d3d50 kCoord;
    {
        Hex_005d3d50 kHex = g_kMap_005d3d50.Transform(Hex_005d3d50(pkEvent->m_sX, pkEvent->m_sY));
        kCoord.m_iY = kHex.m_iY;
        kCoord.m_iX = kHex.m_iX + (kCoord.m_iY >> 1);
    }
    if (g_kMap_005d3d50.Contains(kCoord.m_iX, kCoord.m_iY))
    {
        {
            Plot_005d3d50 kPlot;
            kPlot = Plot_005d3d50(kCoord.m_iX, kCoord.m_iY);
            m_kInfos[kPlot].m_b9 = pkEvent->m_bValue;
        }
        {
            Plot_005d3d50 kPlot(kCoord.m_iX, kCoord.m_iY);
            m_kDirty.insert(kPlot);
        }
    }
}
