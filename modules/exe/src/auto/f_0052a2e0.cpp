// MapGrid_00548980::GetByte: wraps the coordinate (WrapCoord, f_0050cf00.cpp) and reads the
// grid's byte layer at it. The layer is stored in 16x16 blocks; a block that is all one value
// keeps just that value, otherwise it points at its 256 bytes.

// src: GUESS (confidence: medium)
struct Coord_00548980 {
    Coord_00548980(int x, int y) : m_x(x), m_y(y) {}  // src: GUESS (confidence: medium)
    Coord_00548980(const Coord_00548980& o) : m_x(o.m_x), m_y(o.m_y) {}  // src: GUESS (confidence: medium)
    int m_x;  // src: GUESS (confidence: medium)
    int m_y;  // src: GUESS (confidence: medium)
};

// A block of the byte layer.
// src: GUESS (confidence: low)
struct ByteBlock_0052a2e0 {
    short m_sFlat;  // src: GUESS (confidence: low)
    short m_sPad;  // src: GUESS (confidence: low)
    union {
        unsigned char m_byValue;  // src: GUESS (confidence: low)
        int m_iBlock;  // src: GUESS (confidence: low)
    };
};

// The byte layer, laid out like TileMap_0050d2b0 (f_0050d2b0.cpp) with bytes for tiles.
// src: GUESS (confidence: low)
struct ByteMap_0052a2e0 {
    unsigned char Get(const Coord_00548980& kAt) const  // src: GUESS (confidence: low)
    {
        unsigned int y = kAt.m_y;
        unsigned int x = kAt.m_x;
        const ByteBlock_0052a2e0* pBlock = &m_pBlocks[(y >> 4) * m_uBlocksWide + (x >> 4)];
        if (pBlock->m_sFlat != 0)
            return pBlock->m_byValue;
        unsigned int uIndex = (((pBlock->m_iBlock << 4) + (y & 0xf)) << 4) + (x & 0xf);
        return m_pbyTiles[uIndex];
    }

    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    unsigned int m_uBlocksWide;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    ByteBlock_0052a2e0* m_pBlocks;  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    int m_i18;  // src: GUESS (confidence: low)
    unsigned char* m_pbyTiles;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium) [0x00548980]
struct MapGrid_00548980 {
    Coord_00548980 WrapCoord(int x, int y) const;  // src: GUESS (confidence: medium) [0x0050cf00]
    unsigned char GetByte(const Coord_00548980& kAt) const;  // src: GUESS (confidence: low) [0x0052a2e0]

    int m_ai00[0x13];  // src: GUESS (confidence: low)
    ByteMap_0052a2e0 m_kBytes;  // src: GUESS (confidence: low)
};

unsigned char MapGrid_00548980::GetByte(const Coord_00548980& kAt) const
{
    return m_kBytes.Get(WrapCoord(kAt.m_x, kAt.m_y));
}
