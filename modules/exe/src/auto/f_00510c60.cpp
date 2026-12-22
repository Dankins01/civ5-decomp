// c5d-cflags: -/GL -/EHsc
// Writes a whole 8 KB tile into a sparse grid of tiles. A cell that has no tile of its own yet
// (state 1) first gets one: an all-zero tile from the grid's FireWorks allocator
// (FFastAllocator::Alloc, 0x00510980), and the cell's state becomes 0. Cells in other states
// are left alone.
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

// An 8 KB tile (as f_00510980.cpp has it, plain data).
// src: GUESS (confidence: low)
struct Elem_0050d360
{
    // src: GUESS (confidence: low)
    unsigned int m_auiData[0x800];
};

// A cell of the grid: its state (0: has its own tile, 1: none yet) and its tile's index.
// src: GUESS (confidence: low)
struct Cell_00510c60
{
    // src: GUESS (confidence: low)
    unsigned short m_usState;
    // src: GUESS (confidence: low)
    unsigned short m_us02;
    // src: GUESS (confidence: low)
    unsigned int m_uiTile;
};

// A cell position.
// src: GUESS (confidence: low)
struct CellPos_00510c60
{
    // src: GUESS (confidence: low)
    int m_iX;
    // src: GUESS (confidence: low)
    int m_iY;
};

// src: GUESS (confidence: low)
class TileGrid_00510c60
{
public:
    // src: GUESS (confidence: low) [0x00510c60]
    void SetTile(const Elem_0050d360* pTile, const CellPos_00510c60& kPos);

    // src: GUESS (confidence: low)
    unsigned char m_pad00[0x8];
    // src: GUESS (confidence: low)
    int m_iWidth;
    // src: GUESS (confidence: low)
    unsigned char m_pad0c[0x4];
    // src: GUESS (confidence: low)
    Cell_00510c60* m_pCells;
    // src: GUESS (confidence: low)
    FFastAllocator<Elem_0050d360, true, 0x2b, 0x10a> m_kTiles;
};

void TileGrid_00510c60::SetTile(const Elem_0050d360* pTile, const CellPos_00510c60& kPos)
{
    Cell_00510c60& kCell = m_pCells[kPos.m_iY * m_iWidth + kPos.m_iX];
    switch (kCell.m_usState)
    {
    case 0:
        memcpy(&m_kTiles.m_pData[kCell.m_uiTile], pTile, sizeof(Elem_0050d360));
        break;
    case 1:
    {
        // No tile of its own yet: give it an all-zero one, then copy into it.
        kCell.m_usState = 0;
        Elem_0050d360 kEmpty;
        memset(&kEmpty, 0, sizeof(kEmpty));
        unsigned int uiTile = m_kTiles.Alloc(kEmpty);
        kCell.m_uiTile = uiTile;
        memcpy(&m_kTiles.m_pData[uiTile], pTile, sizeof(Elem_0050d360));
        break;
    }
    }
}
