// c5d-cflags: -/EHsc -/GL
// Empties the terrain: every cell's list, the cells themselves and the three pools.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Block_0051f530
{
    char m_ac00[0x14];
    unsigned short m_usFirstIds;    // +0x14, src: GUESS (confidence: low)
    unsigned short m_usSecondIds;   // +0x16, src: GUESS (confidence: low)
    char m_ac18[0x10];
    unsigned int m_uiNext;          // +0x28, src: GUESS (confidence: low)
    unsigned int m_uiPrev : 31;     // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;    // src: GUESS (confidence: low)
    int m_i30;
    unsigned short m_usCell;        // +0x34, src: GUESS (confidence: low)
    bool m_bUsed;                   // +0x36, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Items_0051f530
{
    // src: GUESS (confidence: low)
    __forceinline void Destroy(T* pItems, unsigned int uiItems)
    {
        for (unsigned int i = 0; i < uiItems; ++i)
            pItems[i].~T();
    }
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        Destroy(m_pItems, m_uiItems);
        m_uiItems = 0;
    }
    T* m_pItems;                  // src: GUESS (confidence: low)
    unsigned int m_uiItems;       // src: GUESS (confidence: low)
    unsigned int m_uiMax;         // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
template <class T> struct Pool_0051f530
{
    // src: GUESS (confidence: low)
    __forceinline T& operator[](unsigned int uiItem) { return m_kItems.m_pItems[uiItem]; }
    // src: GUESS (confidence: low)
    __forceinline void clear()
    {
        m_uiFirstEmpty = 0xfffffff;
        m_kItems.clear();
        m_uiSize = 0;
    }
    unsigned int m_uiFirstEmpty;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;        // src: GUESS (confidence: low)
    Items_0051f530<T> m_kItems;   // src: GUESS (confidence: low)
};
// The blocks of a cell.
// src: GUESS (confidence: low)
class CellList_0051f530
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~CellList_0051f530() {}
    // src: SDK [0x0051c230]
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    static void operator delete[](void* pBlock) { FStringFree(pBlock); }
    // src: GUESS (confidence: low)
    __forceinline unsigned int Next(unsigned int uiItem) const { return (*m_pPool)[uiItem].m_uiNext; }
    Pool_0051f530<Block_0051f530>* m_pPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;                 // src: GUESS (confidence: low)
    unsigned int m_uiFirst;                // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiLast;                 // src: GUESS (confidence: low)
    int m_i10;
    bool m_bChanged;                       // +0x14, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Terrain_0051f530
{
public:
    // src: GUESS (confidence: low) [0x0051f530]
    void Clear();
    char m_ac00[0x84];
    int m_iCellsX;                      // +0x84, src: GUESS (confidence: low)
    int m_iCellsY;                      // +0x88, src: GUESS (confidence: low)
    CellList_0051f530* m_pCells;         // +0x8c, src: GUESS (confidence: low)
    int m_i90;
    Pool_0051f530<int> m_kIds;           // +0x94, src: GUESS (confidence: low)
    Pool_0051f530<int> m_kSecond;        // +0xa8, src: GUESS (confidence: low)
    Pool_0051f530<Block_0051f530> m_kBlocks;  // +0xbc, src: GUESS (confidence: low)
};

void Terrain_0051f530::Clear()
{
    if (m_pCells)
    {
        unsigned int uiCells = m_iCellsY * m_iCellsX;
        for (unsigned int i = 0; i < uiCells; ++i)
        {
            CellList_0051f530& kCell = m_pCells[i];
            kCell.UnLink(kCell.m_uiFirst, 0xfffffff);
        }
        delete[] m_pCells;
        m_pCells = 0;
    }
    m_kBlocks.clear();
    m_kIds.clear();
    m_kSecond.clear();
}
