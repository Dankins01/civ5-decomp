// c5d-cflags: -/GL
// The entry shown at a hex position, or null if there is none or the position is off the map.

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
    // src: GUESS (confidence: medium) [0x004c0480]
    Coord_004b68e0 WrapCoord(int x, int y) const;

    // src: GUESS (confidence: medium)
    Coord_004b68e0 CellAt(HexVector_004c0190 kHex) const
    {
        HexVector_004c0190 kCell = Transform(kHex);
        return Coord_004b68e0(kCell.x + (kCell.y >> 1), kCell.y);
    }

    // src: GUESS (confidence: low)
    int m_pad40[0x15];
    // src: GUESS (confidence: medium)
    int m_iWidth;
    // src: GUESS (confidence: medium)
    int m_iHeight;
    // src: GUESS (confidence: medium)
    bool m_bWrapX;
};

// src: GUESS (confidence: low)
struct Entry_005fd7c0
{
    // src: GUESS (confidence: low)
    int m_ai00[0x1bd];
};

// src: GUESS (confidence: low)
struct Index_005fd7c0
{
    // src: GUESS (confidence: low)
    unsigned short m_us;
    bool IsValid() const { return m_us != 0x7fff; }
};

// src: GUESS (confidence: low)
class IndexGrid_005fd7c0 : public MapGrid_004b68e0
{
public:
    // src: GUESS (confidence: low)
    __forceinline const Index_005fd7c0& IndexAt(int x, int y) const
    {
        Coord_004b68e0 kPos;
        kPos = WrapCoord(x, y);
        return m_ausIndices[kPos.m_y * 255 + kPos.m_x];
    }

    // src: GUESS (confidence: low)
    Index_005fd7c0 m_ausIndices[255 * 255];
};

// src: GUESS (confidence: low)
class Object_005fd7c0
{
public:
    // src: GUESS (confidence: low) [0x005fd7c0]
    Entry_005fd7c0* EntryAt(const HexVector_004c0190& kHex);

    // src: GUESS (confidence: low)
    int m_ai000[0x7c];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    int m_iHeight;
    // src: GUESS (confidence: low)
    int m_ai1F8[0x11];
    // src: GUESS (confidence: low)
    Entry_005fd7c0* m_pkEntries;
    // src: GUESS (confidence: low)
    char m_pad240[0x83f38 - 0x240];
    // src: GUESS (confidence: low)
    IndexGrid_005fd7c0 m_kIndices;
};

Entry_005fd7c0* Object_005fd7c0::EntryAt(const HexVector_004c0190& kHex)
{
    Coord_004b68e0 kPos = m_kIndices.CellAt(kHex);
    if (kPos.m_x >= 0 && kPos.m_x < m_iWidth && kPos.m_y >= 0 && kPos.m_y < m_iHeight)
    {
        Index_005fd7c0 kIndex = m_kIndices.IndexAt(kPos.m_x, kPos.m_y);
        if (kIndex.IsValid())
            return &m_pkEntries[kIndex.m_us];
    }
    return 0;
}
