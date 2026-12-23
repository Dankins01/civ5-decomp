// c5d-cflags: -/EHsc
// Sets up a grid of tiles: one block holds seven lists of a pointer per tile, then the tiles.
#include <new>

// src: SDK [0x0045e0a0]
void* operator new(size_t nSize, int nArg, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// The file name passed by the allocator for tracking.
// src: EXE [0x00957e70]
extern const char g_szFile_00957e70[];

// src: GUESS (confidence: low)
class Unk_00531660
{
public:
    // src: GUESS (confidence: low) [0x00531660]
    Unk_00531660();

    char m_ac00[0x330];
};

// src: GUESS (confidence: low)
class TileGrid_005322d0
{
public:
    // src: GUESS (confidence: low) [0x005322d0]
    void Init(unsigned int uiColumns, unsigned int uiRows);

    // src: GUESS (confidence: low)
    char* m_pBlock;                 // +0x00
    // src: GUESS (confidence: low)
    Unk_00531660** m_apLists[8];    // +0x04
    char m_ac24[0x834 - 0x24];
    // src: GUESS (confidence: medium)
    unsigned int m_uiColumns;       // +0x834
    // src: GUESS (confidence: medium)
    unsigned int m_uiRows;          // +0x838
    // src: GUESS (confidence: medium)
    unsigned int m_uiTiles;         // +0x83c
};

void TileGrid_005322d0::Init(unsigned int uiColumns, unsigned int uiRows)
{
    m_uiColumns = uiColumns;
    m_uiRows = uiRows;
    m_uiTiles = uiColumns * uiRows;
    m_pBlock = (char*)operator new(m_uiTiles * (sizeof(Unk_00531660) + 8 * sizeof(Unk_00531660*)), 1,
                                   g_szFile_00957e70, 79, 0x2b, 0x108);
    m_apLists[0] = (Unk_00531660**)m_pBlock;
    m_apLists[1] = m_apLists[0] + m_uiTiles;
    m_apLists[2] = m_apLists[1] + m_uiTiles;
    m_apLists[3] = m_apLists[2] + m_uiTiles;
    m_apLists[4] = m_apLists[3] + m_uiTiles;
    m_apLists[5] = m_apLists[4] + m_uiTiles;
    m_apLists[6] = m_apLists[5] + m_uiTiles;
    m_apLists[7] = m_apLists[6] + m_uiTiles;
    Unk_00531660* pTile = (Unk_00531660*)(m_apLists[7] + m_uiTiles);
    for (unsigned int i = 0; i < m_uiTiles; ++i, ++pTile)
    {
        m_apLists[0][i] = pTile;
        new (m_apLists[0][i]) Unk_00531660;
    }
}
