// Reads the map tile under a position in the world: the position is moved to the map's origin,
// divided by the cell size, cut to whole numbers and wrapped by the map's own WrapCoord
// (f_0050cf00.cpp); then the tile grid's GetTile (f_0050d2b0.cpp) looks it up.
#include <xmmintrin.h>

// src: GUESS (confidence: low)
struct Coord_00548980
{
    // src: GUESS (confidence: low)
    Coord_00548980() {}
    // src: GUESS (confidence: low)
    Coord_00548980(const Coord_00548980& o) { m_iX = o.m_iX; m_iY = o.m_iY; }

    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
};

// src: GUESS (confidence: low)
struct MapGrid_00548980
{
    // src: GUESS (confidence: low) [0x0050cf00]
    Coord_00548980 WrapCoord(int x, int y) const;
};

// src: GUESS (confidence: low)
struct TilePoint_0050d2b0;

// src: GUESS (confidence: low)
class TileMap_0050d2b0
{
public:
    // src: GUESS (confidence: low) [0x0050d2b0]
    unsigned short GetTile(const TilePoint_0050d2b0* pPos);

    // src: GUESS (confidence: low)
    char m_pad00[0x9c];
};

// src: GUESS (confidence: low)
struct Vec2_005fdfb0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low)
inline int ToInt_005fdfb0(float f)
{
    return _mm_cvttss_si32(_mm_set_ss(f));
}

// src: GUESS (confidence: low)
class TileMap_005fdfb0
{
public:
    // src: GUESS (confidence: low) [0x005fdfb0]
    unsigned short GetTileAt(const Vec2_005fdfb0& kPos);

    // src: GUESS (confidence: low)
    int m_ai00[3];
    // src: GUESS (confidence: low)
    TileMap_0050d2b0 m_kTiles;
    // src: GUESS (confidence: low)
    float m_fCellWidth;
    // src: GUESS (confidence: low)
    float m_fCellHeight;
    // src: GUESS (confidence: low)
    float m_fB0;
    // src: GUESS (confidence: low)
    float m_fOriginX;
    // src: GUESS (confidence: low)
    float m_fOriginY;
};

unsigned short TileMap_005fdfb0::GetTileAt(const Vec2_005fdfb0& kPos)
{
    Coord_00548980 kPlace;
    kPlace.m_iX = ToInt_005fdfb0((m_fOriginX + kPos.x) / m_fCellWidth);
    kPlace.m_iY = ToInt_005fdfb0((m_fOriginY + kPos.y) / m_fCellHeight);
    return m_kTiles.GetTile(reinterpret_cast<const TilePoint_0050d2b0*>(&static_cast<const Coord_00548980&>(reinterpret_cast<const MapGrid_00548980*>(this)->WrapCoord(kPlace.m_iX, kPlace.m_iY))));
}
