// c5d-cflags: -/GL
// Orders two edges between plots: first those that part a plot on the list from one that is not on it.

// src: GUESS (confidence: low)
struct Hex_004f3560
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(const Hex_004f3560& kOther) : m_iA(kOther.m_iA), m_iB(kOther.m_iB), m_iC(kOther.m_iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC, const Hex_004f3560& kTo) : m_iA(kTo.m_iA), m_iB(kTo.m_iB), m_iC(kTo.m_iC) { m_iA += iA; m_iB += iB; m_iC += iC; }
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560(int iA, int iB, int iC) : m_iA(iA), m_iB(iB), m_iC(iC) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560 operator+(const Hex_004f3560& kOther) const { return Hex_004f3560(kOther.m_iA, kOther.m_iB, kOther.m_iC, *this); }
    int m_iA;
    int m_iB;
    int m_iC;
};
// src: GUESS (confidence: low) [0x00b20ac8]
extern Hex_004f3560 g_akDirections_004f4900[];
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004f4900(Hex_004f3560* pHex);
// src: GUESS (confidence: low)
struct Edge_004f4900
{
    // src: GUESS (confidence: low)
    __forceinline Hex_004f3560 GetOther() const { return m_kPlot + g_akDirections_004f4900[m_iDirection % 6]; }
    Hex_004f3560 m_kPlot;
    int m_iDirection;
};
// src: GUESS (confidence: low)
class Map_004f4900
{
public:
    // src: GUESS (confidence: low) [0x004f3560]
    bool IsOnMap(const Hex_004f3560& kHex) const;
    // src: GUESS (confidence: low) [0x004d7220]
    bool& Get(const Hex_004f3560& kHex);
    int m_i00;
};
// src: GUESS (confidence: low)
class EdgeOrder_004f4900
{
public:
    // src: GUESS (confidence: low) [0x004f4900]
    int Compare(int iUnused, const Edge_004f4900* pA, const Edge_004f4900* pB);
    // src: GUESS (confidence: low)
    __forceinline bool IsMarked(const Hex_004f3560& kHex)
    {
        bool bMarked = false;
        if (m_pMap->IsOnMap(kHex))
        {
            Map_004f4900* pMap = m_pMap;
            bMarked = pMap->Get(kHex);
        }
        return bMarked;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsBorder(const Edge_004f4900* pEdge)
    {
        Hex_004f3560 kPlot = pEdge->m_kPlot;
        Hex_004f3560 kOther = pEdge->GetOther();
        WrapHex_004f4900(&kOther);
        WrapHex_004f4900(&kPlot);
        bool bOther = IsMarked(kOther);
        bool bPlot = IsMarked(kPlot);
        return (bOther && !bPlot) || (!bOther && bPlot);
    }
    Map_004f4900* m_pMap;
};

int EdgeOrder_004f4900::Compare(int, const Edge_004f4900* pA, const Edge_004f4900* pB)
{
    if (IsBorder(pA))
        return -1;
    if (IsBorder(pB))
        return 1;
    return 0;
}
