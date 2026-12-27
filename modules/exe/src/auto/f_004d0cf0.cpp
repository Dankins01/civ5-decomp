// c5d-cflags: -/arch:SSE2 -/GL

// A hex in cube coordinates (x + y + z == 0).
// src: GUESS (confidence: low)
struct Hex_004d0cf0
{
    Hex_004d0cf0(int iX, int iY) : x(iX), y(iY), z(-(iX + iY)) {}
    Hex_004d0cf0(const Hex_004d0cf0& o) : x(o.x), y(o.y), z(o.z) {}

    int x, y, z;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HexMatrix_004d0cf0
{
    Hex_004d0cf0 Transform(const Hex_004d0cf0& v) const;  // src: GUESS (confidence: low) [0x004c0190]

    int m[4][4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Coord_004d0cf0
{
    Coord_004d0cf0(int iX, int iY) : m_x(iX), m_y(iY) {}

    int m_x, m_y;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct MapGrid_004d0cf0
{
    HexMatrix_004d0cf0 m_kToGrid;    // src: GUESS (confidence: low)
    HexMatrix_004d0cf0 m_kFromGrid;  // +0x40  // src: GUESS (confidence: low)
    char m_ac80[0x14];
    int m_iWidth;                    // +0x94  // src: GUESS (confidence: low)
    int m_iHeight;                   // +0x98  // src: GUESS (confidence: low)
};
extern MapGrid_004d0cf0 g_kMap_004d0cf0;  // src: GUESS (confidence: low) [0x00c166e0]

// src: GUESS (confidence: low)
__forceinline Coord_004d0cf0 GetCell_004d0cf0(Hex_004d0cf0 kHex)
{
    Hex_004d0cf0 kCell = g_kMap_004d0cf0.m_kToGrid.Transform(kHex);
    return Coord_004d0cf0(kCell.x + (kCell.y >> 1), kCell.y);
}
// src: GUESS (confidence: low)
__forceinline Hex_004d0cf0 GetHex_004d0cf0(Coord_004d0cf0 kPos)
{
    kPos.m_x -= kPos.m_y >> 1;
    Hex_004d0cf0 kCell(kPos.m_x, kPos.m_y);
    Hex_004d0cf0 kHex = g_kMap_004d0cf0.m_kFromGrid.Transform(kCell);
    return Hex_004d0cf0(kHex.x, kHex.y);
}
// Wraps a hex around the edges of the map, in both directions.
// src: GUESS (confidence: low) [0x004d0cf0]
void WrapHex_004d0cf0(Hex_004d0cf0* pkHex)
{
    const int iWidth = g_kMap_004d0cf0.m_iWidth;
    const int iHeight = g_kMap_004d0cf0.m_iHeight;
    Coord_004d0cf0 kPos = GetCell_004d0cf0(*pkHex);
    kPos.m_x = (kPos.m_x + iWidth) % iWidth;
    kPos.m_y = (kPos.m_y + iHeight) % iHeight;
    *pkHex = GetHex_004d0cf0(kPos);
}
