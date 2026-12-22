// c5d-cflags: -/GL -/EHsc
// Writes one 16-bit value into a sparse grid of 16 x 16 tiles. A cell whose tile is still one
// value throughout (state 1) first gets a tile of its own from the grid's FireWorks allocator
// (FFastAllocator::Alloc, 0x00509670), filled with that value, and its state becomes 0.
#include <string.h>

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& x);

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // The vector's storage (the rest of the vector is not used here).
    // src: SDK
    T* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_aVecRest[2];
};

// A 16 x 16 tile of 16-bit values (512 bytes, plain data; kept as words here).
// src: GUESS (confidence: low)
struct Elem_00509060
{
    // src: GUESS (confidence: low)
    unsigned int m_auiData[128];

    // The tile's values.
    unsigned short* GetValues() { return (unsigned short*)m_auiData; }
};

// A cell of the grid: its state (0: has its own tile, 1: one value throughout), and either its
// tile's index or that one value.
// src: GUESS (confidence: low)
struct Cell_00509c40
{
    // src: GUESS (confidence: low)
    unsigned short m_usState;
    // src: GUESS (confidence: low)
    unsigned short m_us02;
    union
    {
        // src: GUESS (confidence: low)
        unsigned int m_uiTile;
        // src: GUESS (confidence: low)
        unsigned short m_usFill;
    };
};

// A value position.
// src: GUESS (confidence: low)
struct CellPos_00509c40
{
    // src: GUESS (confidence: low)
    unsigned int m_uiX;
    // src: GUESS (confidence: low)
    unsigned int m_uiY;
};

// src: GUESS (confidence: low)
class TileGrid_00509c40
{
public:
    // src: GUESS (confidence: low) [0x00509c40]
    void SetValue(const unsigned short* pValue, const CellPos_00509c40& kPos);

    // src: GUESS (confidence: low)
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    unsigned int m_uiWidth;
    // src: GUESS (confidence: low)
    unsigned char m_pad0c[0x4];
    // src: GUESS (confidence: low)
    Cell_00509c40* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator<Elem_00509060, true, 0x2b, 0x10a> m_kTiles;
};

void TileGrid_00509c40::SetValue(const unsigned short* pValue, const CellPos_00509c40& kPos)
{
    unsigned short* pTile = 0;
    Cell_00509c40& kCell = m_pCells[(kPos.m_uiY >> 4) * m_uiWidth + (kPos.m_uiX >> 4)];
    unsigned short usFill = kCell.m_usFill;
    switch (kCell.m_usState)
    {
    case 0:
        pTile = m_kTiles.m_pData[kCell.m_uiTile].GetValues();
        break;
    case 1:
    {
        // One value throughout: give it a tile of its own filled with that value.
        kCell.m_usState = 0;
        Elem_00509060 kEmpty;
        memset(&kEmpty, 0, sizeof(kEmpty));
        kCell.m_uiTile = m_kTiles.Alloc(kEmpty);
        pTile = m_kTiles.m_pData[kCell.m_uiTile].GetValues();
        for (int i = 0; i < 256; ++i)
            pTile[i] = usFill;
        break;
    }
    }
    // Other states leave the pointer null here, as in the original.
    pTile[(kPos.m_uiY & 0xf) * 16 + (kPos.m_uiX & 0xf)] = *pValue;
}
