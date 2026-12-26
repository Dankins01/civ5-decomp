// c5d-cflags: -/arch:SSE2 -/GL
// Follows the border of one kind of cell from a hex edge onwards and lists the edges it passes, once as they
// come and once wrapped around the map, until it is back at the start or there is no way on.

#include <new>

// A step from a hex to one of its neighbours.
// src: GUESS (confidence: low)
struct Direction_004ea2d0
{
    int x, y, z;  // src: GUESS (confidence: low)
};
// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct Hex_004ea2d0
{
    Hex_004ea2d0() : x(0), y(0), z(0) {}
    Hex_004ea2d0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    Hex_004ea2d0(const Hex_004ea2d0& o) : x(o.x), y(o.y), z(o.z) {}
    Hex_004ea2d0(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    // src: GUESS (confidence: low)
    __forceinline Hex_004ea2d0& operator+=(const Direction_004ea2d0& kOther)
    {
        x += kOther.x;
        y += kOther.y;
        z += kOther.z;
        return *this;
    }
    // src: GUESS (confidence: low)
    bool operator==(const Hex_004ea2d0& o) const { return x == o.x && y == o.y && z == o.z; }

    int x, y, z;  // src: GUESS (confidence: low)
};
// The six edge directions.
extern Direction_004ea2d0 g_akDirections_004ea2d0[6];  // src: GUESS (confidence: low) [0x00b20ac8]
// The direction an edge has when seen from the hex on its other side.
extern const unsigned char g_aucOpposite_004ea2d0[];  // src: GUESS (confidence: low) [0x0094ee9c]
// The direction that comes next around the hex.
extern const unsigned char g_aucSides_004ea2d0[];  // src: GUESS (confidence: low) [0x00951ab4]

// An edge of a hex, once for each way along it: the hex and a direction (0-5 one way, 6-11 the other way).
// src: GUESS (confidence: low)
struct Edge_004ea2d0
{
    Edge_004ea2d0() {}
    Edge_004ea2d0(const Hex_004ea2d0& kHex, int iSide) : m_kHex(kHex), m_iSide(iSide) {}
    // src: GUESS (confidence: low)
    bool operator==(const Edge_004ea2d0& o) const { return m_kHex == o.m_kHex && m_iSide == o.m_iSide; }
    // Gets the same edge as seen from the neighbour hex.
    // src: GUESS (confidence: low)
    Edge_004ea2d0 GetOpposite() const
    {
        const Direction_004ea2d0& kDirection = g_akDirections_004ea2d0[m_iSide % 6];
        return Edge_004ea2d0(Hex_004ea2d0(m_kHex.x + kDirection.x, m_kHex.y + kDirection.y, m_kHex.z + kDirection.z),
                             g_aucOpposite_004ea2d0[m_iSide]);
    }

    Hex_004ea2d0 m_kHex;  // src: GUESS (confidence: low)
    int m_iSide;          // src: GUESS (confidence: low)
};

// Gets the same edge as seen from the neighbour hex.
// src: GUESS (confidence: low)
__forceinline void GetOppositeEdge_004ea2d0(const Edge_004ea2d0& kEdge, Edge_004ea2d0& kResult)
{
    const Direction_004ea2d0& kDirection = g_akDirections_004ea2d0[kEdge.m_iSide % 6];
    Direction_004ea2d0 kHex;
    kHex.x = kEdge.m_kHex.x + kDirection.x;
    kHex.y = kEdge.m_kHex.y + kDirection.y;
    kHex.z = kEdge.m_kHex.z + kDirection.z;
    kResult.m_kHex.x = kHex.x;
    kResult.m_kHex.y = kHex.y;
    kResult.m_kHex.z = kHex.z;
    kResult.m_iSide = g_aucOpposite_004ea2d0[kEdge.m_iSide];
}

// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator {};

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    __forceinline void push_back(const T& element)
    {
        if (this->m_uiCurrSize == this->m_uiCurrMaxSize)
            GrowSize(this->m_uiCurrMaxSize);
        new ((void*)(this->m_pData + this->m_uiCurrSize)) T(element);
        ++this->m_uiCurrSize;
    }
    void GrowSize(unsigned int uiFit);  // src: SDK [0x004e9e70]
};
typedef FFastVector<Edge_004ea2d0, true, 42, 0> EdgeList_004ea2d0;

// src: GUESS (confidence: low)
struct HexMatrix_004ea2d0
{
    Hex_004ea2d0 Transform(const Hex_004ea2d0& v) const;  // src: GUESS (confidence: low) [0x004c0190]

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004ea2d0
{
    Coord_004ea2d0(int iX, int iY) : m_x(iX), m_y(iY) {}

    int m_x, m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Cell_004ea2d0
{
    char m_ac[1];  // src: GUESS (confidence: low)
};
// The cells of a map by hex (as in f_004e9ab0.cpp).
// src: GUESS (confidence: low)
class CellGrid_004ea2d0 : public HexMatrix_004ea2d0
{
public:
    Cell_004ea2d0& At(Coord_004ea2d0 kPos);  // src: GUESS (confidence: low) [0x004e9290]
    Cell_004ea2d0& AtHex(const Hex_004ea2d0& kHex);  // src: GUESS (confidence: low) [0x004e9ab0]
    // src: GUESS (confidence: low)
    __forceinline Cell_004ea2d0& AtInline(const Hex_004ea2d0& kHex)
    {
        Hex_004ea2d0 kCopy(kHex);
        Hex_004ea2d0 kCell = Transform(kCopy);
        Coord_004ea2d0 kPos(kCell.x + (kCell.y >> 1), kCell.y);
        return At(kPos);
    }
};
// src: GUESS (confidence: low)
struct EdgeWalker_004ea2d0
{
    EdgeWalker_004ea2d0(char cKind, CellGrid_004ea2d0* pkGrid) : m_cKind(cKind), m_pkGrid(pkGrid) {}

    char m_cKind;                 // src: GUESS (confidence: low)
    CellGrid_004ea2d0* m_pkGrid;  // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x004e9f00]
    int Compare(const Edge_004ea2d0& kEdge, const Edge_004ea2d0& kFirst, const Edge_004ea2d0& kSecond);
};

// src: GUESS (confidence: low)
struct MapGrid_004ea2d0
{
    HexMatrix_004ea2d0 m_kToGrid;    // src: GUESS (confidence: low)
    HexMatrix_004ea2d0 m_kFromGrid;  // +0x40  // src: GUESS (confidence: low)
    char m_ac80[0x14];
    int m_iWidth;                    // +0x94  // src: GUESS (confidence: low)
    int m_iHeight;                   // +0x98  // src: GUESS (confidence: low)
};
extern MapGrid_004ea2d0 g_kMap_004ea2d0;  // src: GUESS (confidence: low) [0x00c166e0]
// src: GUESS (confidence: low)
__forceinline Coord_004ea2d0 GetCell_004ea2d0(Hex_004ea2d0 kHex)
{
    Hex_004ea2d0 kCell = g_kMap_004ea2d0.m_kToGrid.Transform(kHex);
    return Coord_004ea2d0(kCell.x + (kCell.y >> 1), kCell.y);
}
// src: GUESS (confidence: low)
__forceinline Hex_004ea2d0 GetHex_004ea2d0(Coord_004ea2d0 kPos)
{
    kPos.m_x -= kPos.m_y >> 1;
    Hex_004ea2d0 kCell(kPos.m_x, kPos.m_y);
    Hex_004ea2d0 kHex = g_kMap_004ea2d0.m_kFromGrid.Transform(kCell);
    return Hex_004ea2d0(kHex.x, kHex.y);
}
// Wraps a hex around the edges of the map, in both directions.
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004ea2d0(Hex_004ea2d0* pkHex)
{
    const int iWidth = g_kMap_004ea2d0.m_iWidth;
    const int iHeight = g_kMap_004ea2d0.m_iHeight;
    Coord_004ea2d0 kPos = GetCell_004ea2d0(*pkHex);
    kPos.m_x = (kPos.m_x + iWidth) % iWidth;
    kPos.m_y = (kPos.m_y + iHeight) % iHeight;
    *pkHex = GetHex_004ea2d0(kPos);
}
int EdgeWalker_004ea2d0::Compare(const Edge_004ea2d0&, const Edge_004ea2d0& kFirst, const Edge_004ea2d0& kSecond)
{
    CellGrid_004ea2d0* pkGrid;
    {
        Hex_004ea2d0 kFar(kFirst.m_kHex);
        Hex_004ea2d0 kNear(kFirst.m_kHex);
        kFar += g_akDirections_004ea2d0[kFirst.m_iSide % 6];
        pkGrid = m_pkGrid;
        const char cFar = pkGrid->AtInline(kFar).m_ac[0];
        const char cNear = pkGrid->AtInline(kNear).m_ac[0];
        if ((cFar == m_cKind && cNear != m_cKind) || (cNear == m_cKind && cFar != m_cKind))
            return -1;
    }
    {
        Hex_004ea2d0 kFar(kSecond.m_kHex);
        Hex_004ea2d0 kNear(kSecond.m_kHex);
        kFar += g_akDirections_004ea2d0[kSecond.m_iSide % 6];
        const char cFar = pkGrid->AtHex(kFar).m_ac[0];
        const char cNear = m_pkGrid->AtHex(kNear).m_ac[0];
        if ((cFar == m_cKind && cNear != m_cKind) || (cNear == m_cKind && cFar != m_cKind))
            return 1;
    }
    return 0;
}

// src: GUESS (confidence: low) [0x004ea0c0]
bool GetNextEdge_004ea2d0(Edge_004ea2d0 kEdge, Edge_004ea2d0* pkResult, EdgeWalker_004ea2d0* pkWalker)
{
    Edge_004ea2d0 kFirst;
    kFirst = kEdge;
    if (kEdge.m_iSide % 12 < 6)
        GetOppositeEdge_004ea2d0(kFirst, kFirst);
    kFirst.m_iSide = g_aucSides_004ea2d0[kFirst.m_iSide];
    Edge_004ea2d0 kSecond;
    kSecond = kEdge;
    if (kEdge.m_iSide % 12 >= 6)
        GetOppositeEdge_004ea2d0(kSecond, kSecond);
    kSecond.m_iSide = g_aucSides_004ea2d0[kSecond.m_iSide];
    int iResult = pkWalker->Compare(kEdge, kFirst, kSecond);
    if (iResult < 0)
    {
        *pkResult = kFirst;
        return true;
    }
    if (iResult > 0)
    {
        *pkResult = kSecond;
        return true;
    }
    return false;
}

// src: GUESS (confidence: low)
class BorderMap_004ea2d0
{
public:
    // src: GUESS (confidence: low) [0x004ea2d0]
    void FollowBorder(char cKind, const Edge_004ea2d0& kFrom, EdgeList_004ea2d0& kEdges, EdgeList_004ea2d0& kWrapped);

    int m_i00;                   // src: GUESS (confidence: low)
    CellGrid_004ea2d0 m_kGrid;   // +0x04  // src: GUESS (confidence: low)
};

void BorderMap_004ea2d0::FollowBorder(char cKind, const Edge_004ea2d0& kFrom, EdgeList_004ea2d0& kEdges,
                                      EdgeList_004ea2d0& kWrapped)
{
    Edge_004ea2d0 kStart = kFrom;
    WrapHex_004ea2d0(&kStart.m_kHex);
    kEdges.push_back(kStart);
    kWrapped.push_back(kStart);
    EdgeWalker_004ea2d0 kWalker(cKind, &m_kGrid);
    Edge_004ea2d0 kEdge = kStart;
    for (;;)
    {
        Edge_004ea2d0 kNext;
        if (!GetNextEdge_004ea2d0(kEdge, &kNext, &kWalker))
            break;
        Edge_004ea2d0 kHere = kNext;
        Edge_004ea2d0 kOther = kNext.GetOpposite();
        WrapHex_004ea2d0(&kHere.m_kHex);
        WrapHex_004ea2d0(&kOther.m_kHex);
        if (kStart == kHere || kStart == kOther)
            break;
        kEdges.push_back(kNext);
        kWrapped.push_back(kHere);
        kEdge = kNext;
    }
}
