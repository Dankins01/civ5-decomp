// c5d-cflags: -/GL
// The cell at a position of a 255 by 255 grid, wrapped if the grid wraps; a spare cell for a
// position outside.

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
struct MapGrid_004b68e0
{
    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;

    // src: GUESS (confidence: medium)
    bool IsInside(int x, int y) const
    {
        return (m_bWrapX || (x >= 0 && x < m_iWidth)) && y >= 0 && y < m_iHeight;
    }

    // src: GUESS (confidence: low)
    int m_pad0[0x25];
    // src: GUESS (confidence: medium)
    int m_iWidth;
    // src: GUESS (confidence: medium)
    int m_iHeight;
    // src: GUESS (confidence: medium)
    bool m_bWrapX;
};

// src: GUESS (confidence: low)
struct Cell_00526770
{
    // src: GUESS (confidence: low)
    int m_ai[34];
};

// src: GUESS (confidence: low)
class CellGrid_00526770 : public MapGrid_004b68e0
{
public:
    // The cell at a position; the spare cell for a position outside.
    // src: GUESS (confidence: low) [0x00526770]
    Cell_00526770& At(Coord_004b68e0 kPos);

    // src: GUESS (confidence: low)
    Cell_00526770 m_akCells[255 * 255];
    // src: GUESS (confidence: low)
    Cell_00526770 m_kOutside;
};

Cell_00526770& CellGrid_00526770::At(Coord_004b68e0 kPos)
{
    if (IsInside(kPos.m_x, kPos.m_y))
    {
        kPos = WrapCoord(kPos.m_x, kPos.m_y);
        return m_akCells[kPos.m_y * 255 + kPos.m_x];
    }
    return m_kOutside;
}
