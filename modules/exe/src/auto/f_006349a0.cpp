// c5d-cflags: -/GL
// Whether the neighbour that an edge faces lies off the map's left or right side.

// src: GUESS (confidence: medium)
struct HexVector_004c0190
{
    HexVector_004c0190() {}
    HexVector_004c0190(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    HexVector_004c0190(int iX, int iY, int iZ) : x(iX), y(iY), z(iZ) {}
    HexVector_004c0190(const HexVector_004c0190& o) : x(o.x), y(o.y), z(o.z) {}

    // src: GUESS (confidence: medium)
    int x;
    // src: GUESS (confidence: medium)
    int y;
    // src: GUESS (confidence: medium)
    int z;
};

// src: GUESS (confidence: medium)
struct HexMatrix_004c0190
{
    // src: GUESS (confidence: medium) [0x004c0190]
    HexVector_004c0190 Transform(const HexVector_004c0190& v) const;

    // src: GUESS (confidence: medium)
    int m[4][4];
};

// src: GUESS (confidence: medium)
struct Coord_004b68e0
{
    Coord_004b68e0() {}
    Coord_004b68e0(int x, int y) : m_x(x), m_y(y) {}
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}

    // src: GUESS (confidence: medium)
    int m_x;
    // src: GUESS (confidence: medium)
    int m_y;
};

// src: GUESS (confidence: medium)
struct MapGrid_004b68e0 : public HexMatrix_004c0190
{
    // src: GUESS (confidence: medium)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: medium)
    HexVector_004c0190 HexAt(int x, int y) const
    {
        x -= y >> 1;
        HexVector_004c0190 kCell(x, y);
        HexVector_004c0190 kHex = m_kFromGrid.Transform(kCell);
        return HexVector_004c0190(kHex.x, kHex.y);
    }

    // src: GUESS (confidence: medium)
    HexMatrix_004c0190 m_kFromGrid;
    // src: GUESS (confidence: low)
    int m_pad80[5];
    // src: GUESS (confidence: medium)
    int m_iWidth;
    // src: GUESS (confidence: medium)
    int m_iHeight;
};

extern MapGrid_004b68e0 g_kHexGrid_00c166e0;  // src: GUESS (confidence: low) [0x00c166e0]

// The six directions (see 0x0060a330).
// src: GUESS (confidence: medium)
struct HexVector_0060a330
{
    int x, y, z;
};

// src: GUESS (confidence: medium) [0x00b20ac8]
extern HexVector_0060a330 g_akHexDirections_0060a330[6];
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004d0cf0(HexVector_004c0190* pHex);

// src: GUESS (confidence: low)
struct Edge_006348e0
{
    // src: GUESS (confidence: low)
    HexVector_004c0190 m_kHex;
    // src: GUESS (confidence: low)
    int m_iDirection;
};

// src: GUESS (confidence: low)
__forceinline HexVector_004c0190 Neighbour_006348e0(Edge_006348e0 kEdge)
{
    WrapHex_004d0cf0(&kEdge.m_kHex);
    const HexVector_0060a330& kStep = g_akHexDirections_0060a330[kEdge.m_iDirection % 6];
    HexVector_004c0190 kNext(kStep.x, kStep.y, kStep.z);
    kNext.x += kEdge.m_kHex.x;
    kNext.y += kEdge.m_kHex.y;
    kNext.z += kEdge.m_kHex.z;
    return kNext;
}

// src: GUESS (confidence: low)
struct Size_00c16774
{
    // src: GUESS (confidence: low)
    int m_x;
    // src: GUESS (confidence: low)
    int m_y;
};

// src: GUESS (confidence: low)
__forceinline bool IsInside_006348e0(int x, int y)
{
    Size_00c16774 kSize = *(const Size_00c16774*)&g_kHexGrid_00c166e0.m_iWidth;
    return x < kSize.m_x && x >= 0;
}

// src: GUESS (confidence: low) [0x006349a0]
bool __stdcall IsOffMap_006349a0(const Edge_006348e0* pEdge)
{
    Coord_004b68e0 kPos = g_kHexGrid_00c166e0.CellAt(Neighbour_006348e0(*pEdge));
    if (IsInside_006348e0(kPos.m_x, kPos.m_y))
        return false;
    return true;
}
