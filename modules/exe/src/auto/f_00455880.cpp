// Picks the edge piece for a place between the cells of the terrain grid.

// A place in a grid of hexes, row by row.
// src: GUESS (confidence: medium)
struct HexPos_0044dad0
{
    __forceinline HexPos_0044dad0() : m_iX(0), m_iY(0) {}

    int m_iX; // src: GUESS (confidence: medium)
    int m_iY; // src: GUESS (confidence: medium)
};

// Fills in the three hexes at half the scale that touch a hex.
// src: GUESS (confidence: medium) [0x0044dad0]
static __declspec(noinline) void GetNeighbours_0044dad0(const HexPos_0044dad0& kPos, HexPos_0044dad0* pkOut)
{
    if ((kPos.m_iY & 1) == 0)
    {
        pkOut[0].m_iY = (unsigned int)kPos.m_iY >> 1;
        pkOut[0].m_iX = (pkOut[0].m_iY & 1) ? kPos.m_iX - 1 : kPos.m_iX;
        pkOut[1].m_iX = kPos.m_iX - 1;
        pkOut[1].m_iY = ((unsigned int)kPos.m_iY >> 1) - 1;
        pkOut[2].m_iX = kPos.m_iX;
        pkOut[2].m_iY = ((unsigned int)kPos.m_iY >> 1) - 1;
    }
    else
    {
        pkOut[0].m_iY = ((unsigned int)kPos.m_iY >> 1) - 1;
        pkOut[0].m_iX = (pkOut[0].m_iY & 1) ? kPos.m_iX - 1 : kPos.m_iX;
        pkOut[1].m_iX = kPos.m_iX - 1;
        pkOut[1].m_iY = (unsigned int)kPos.m_iY >> 1;
        pkOut[2].m_iX = kPos.m_iX;
        pkOut[2].m_iY = (unsigned int)kPos.m_iY >> 1;
    }
}

// A rectangle of cells.
// src: GUESS (confidence: medium)
struct CellRect_00455880
{
    unsigned int m_uiLeft;   // src: GUESS (confidence: medium)
    unsigned int m_uiRight;  // src: GUESS (confidence: medium)
    unsigned int m_uiTop;    // src: GUESS (confidence: medium)
    unsigned int m_uiBottom; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
struct Cell_00455880
{
    char m_acUnk00[72];      // src: GUESS (confidence: low)
    unsigned char m_ucEdges; // src: GUESS (confidence: low)
    char m_acUnk49[3];       // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class CellGrid_00455880
{
public:
    // Picks the piece (kind and direction) for a place; false when there is none.
    bool PickPiece(const CellRect_00455880& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const;

private:
    // src: GUESS (confidence: medium)
    static __forceinline bool IsInside(const CellRect_00455880& kRect, const HexPos_0044dad0& kAt)
    {
        return (unsigned int)kAt.m_iY >= kRect.m_uiTop && (unsigned int)kAt.m_iY < kRect.m_uiBottom;
    }
    // src: GUESS (confidence: low)
    static __forceinline bool Set(HexPos_0044dad0& kOut, int iKind, int iDirection)
    {
        kOut.m_iX = iKind;
        kOut.m_iY = iDirection;
        return true;
    }

    int m_aiUnk00[28];          // src: GUESS (confidence: low)
    int m_iWidth;               // src: GUESS (confidence: medium)
    int m_iHeight;              // src: GUESS (confidence: medium)
    int m_iUnk78;               // src: GUESS (confidence: low)
    Cell_00455880* m_pkCells;   // src: GUESS (confidence: medium)
    Cell_00455880* m_pkBorder;  // src: GUESS (confidence: medium)
};

// Finds the cells around a rectangle of the grid.
// src: GUESS (confidence: low)
// c5d-review: __declspec(align(8)): the original aligns the stack of this function to 8 bytes
struct __declspec(align(8)) CellReader_00455880
{
    __forceinline CellReader_00455880(const Cell_00455880* pkCells, const Cell_00455880* pkBorder, const CellRect_00455880& kRect, int iWidth, int iHeight)
    {
        m_pkCells = pkCells;
        m_uiRectWidth = kRect.m_uiRight - kRect.m_uiLeft;
        m_iWidth = iWidth;
        m_iHeight = iHeight;
        m_pkBorder = pkBorder;
        m_pkRect = &kRect;
    }

    // A cell; those just outside the left and right side of the map are kept apart.
    // src: GUESS (confidence: medium)
    __forceinline const Cell_00455880* GetCell(const HexPos_0044dad0& kAt) const
    {
        if (kAt.m_iX == m_iWidth)
            return &m_pkBorder[kAt.m_iY];
        if (kAt.m_iX == -1)
            return &m_pkBorder[m_iHeight + kAt.m_iY];
        return &m_pkCells[(kAt.m_iY - m_pkRect->m_uiTop) * m_uiRectWidth - m_pkRect->m_uiLeft + kAt.m_iX];
    }

    const Cell_00455880* m_pkCells;    // src: GUESS (confidence: medium)
    const Cell_00455880* m_pkBorder;   // src: GUESS (confidence: medium)
    unsigned int m_uiRectWidth;        // src: GUESS (confidence: medium)
    int m_iWidth;                      // src: GUESS (confidence: medium)
    int m_iHeight;                     // src: GUESS (confidence: medium)
    const CellRect_00455880* m_pkRect; // src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low) [0x00455880]
bool CellGrid_00455880::PickPiece(const CellRect_00455880& kRect, const HexPos_0044dad0& kPos, HexPos_0044dad0& kOut) const
{
    HexPos_0044dad0 kNear[3];
    GetNeighbours_0044dad0(kPos, kNear);
    CellReader_00455880 kCells(m_pkCells, m_pkBorder, kRect, m_iWidth, m_iHeight);
    if ((kPos.m_iY & 1) == 0)
    {
        if (!IsInside(kRect, kNear[0]))
        {
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                return Set(kOut, 0, 2);
            return false;
        }
        unsigned char ucEdges = kCells.GetCell(kNear[0])->m_ucEdges;
        if (ucEdges & 16)
        {
            if (ucEdges & 8)
            {
                if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                    return Set(kOut, 1, 3);
                return Set(kOut, 1, 1);
            }
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                return Set(kOut, 2, 0);
            if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 1))
                return Set(kOut, 3, 3);
            return Set(kOut, 2, 2);
        }
        if (ucEdges & 8)
        {
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
                return Set(kOut, 0, 0);
            if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 1))
                return Set(kOut, 2, 4);
            return Set(kOut, 0, 4);
        }
        if (IsInside(kRect, kNear[1]) && (kCells.GetCell(kNear[1])->m_ucEdges & 4))
        {
            if (kCells.GetCell(kNear[0])->m_ucEdges & 1)
                return Set(kOut, 3, 1);
            return Set(kOut, 0, 2);
        }
        return false;
    }
    if (!IsInside(kRect, kNear[1]))
    {
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
            return Set(kOut, 2, 3);
        return false;
    }
    unsigned char ucEdges = kCells.GetCell(kNear[1])->m_ucEdges;
    if (ucEdges & 4)
    {
        if (ucEdges & 8)
        {
            if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
                return Set(kOut, 3, 0);
            return Set(kOut, 2, 1);
        }
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
            return Set(kOut, 0, 1);
        if (IsInside(kRect, kNear[0]) && (kCells.GetCell(kNear[0])->m_ucEdges & 1))
            return Set(kOut, 0, 3);
        return Set(kOut, 3, 2);
    }
    if (ucEdges & 8)
    {
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
            return Set(kOut, 1, 0);
        if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 1))
            return Set(kOut, 1, 4);
        return Set(kOut, 3, 4);
    }
    if (IsInside(kRect, kNear[2]) && (kCells.GetCell(kNear[2])->m_ucEdges & 16))
    {
        if (kCells.GetCell(kNear[1])->m_ucEdges & 1)
            return Set(kOut, 1, 2);
        return Set(kOut, 2, 3);
    }
    return false;
}
