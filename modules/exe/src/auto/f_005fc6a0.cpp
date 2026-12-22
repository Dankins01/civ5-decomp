// src: GUESS (confidence: low)
struct Coord_004b68e0
{
    Coord_004b68e0() {}
    Coord_004b68e0(const Coord_004b68e0& o) : m_x(o.m_x), m_y(o.m_y) {}
    int m_x;  // src: GUESS (confidence: low)
    int m_y;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct MapGrid_004b68e0
{
    char m_pad00[0xa0];  // src: GUESS (confidence: low)
    // Rows of 255 cells.
    // src: GUESS (confidence: low)
    short m_asCells[255 * 255];

    // src: GUESS (confidence: low) [0x004b68e0]
    Coord_004b68e0 WrapCoord(int x, int y) const;
    // src: GUESS (confidence: low) [0x005fc6a0]
    short& GetCell(const Coord_004b68e0& kCoord);
};

// Returns the cell at a coordinate, wrapped around the map when it has to be.
short& MapGrid_004b68e0::GetCell(const Coord_004b68e0& kCoord)
{
    Coord_004b68e0 kWrapped;
    kWrapped = WrapCoord(kCoord.m_x, kCoord.m_y);
    return m_asCells[kWrapped.m_y * 255 + kWrapped.m_x];
}
