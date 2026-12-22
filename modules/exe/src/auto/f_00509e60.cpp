// Sets one 16-bit tile value of the map's tile grid (+0xc): the position is first wrapped by the
// map's own WrapCoord (f_0050cf00.cpp), then the grid's SetValue (f_00509c40.cpp) stores it.

// src: GUESS (confidence: low)
struct CellPos_00509c40
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// The map's wrapped coordinate: the same two words as the grid's cell position, so here it is
// seen as one.
// src: GUESS (confidence: medium)
struct Coord_00548980 : CellPos_00509c40
{
    Coord_00548980(const Coord_00548980& o) { m_uiX = o.m_uiX; m_uiY = o.m_uiY; }
};

// src: GUESS (confidence: medium)
struct MapGrid_00548980
{
    // src: GUESS (confidence: medium) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};

// src: GUESS (confidence: low)
class TileGrid_00509c40
{
public:
    // src: GUESS (confidence: low) [0x00509c40]
    void SetValue(const unsigned short* pValue, const CellPos_00509c40& kPos);
};

// The map seen with its tile grid; it is the same object WrapCoord is called on.
// src: GUESS (confidence: low)
class TileMap_00509e60
{
public:
    // src: GUESS (confidence: low) [0x00509e60]
    void SetTile(unsigned short usValue, const CellPos_00509c40& kPos);

    char m_pad0[0xc];
    // src: GUESS (confidence: low)
    TileGrid_00509c40 m_kTiles;  // +0xc
};

void TileMap_00509e60::SetTile(unsigned short usValue, const CellPos_00509c40& kPos)
{
    m_kTiles.SetValue(&usValue,
                      ((const MapGrid_00548980*)this)->WrapCoord(kPos.m_uiX, kPos.m_uiY));
}
