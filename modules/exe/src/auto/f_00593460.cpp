// c5d-cflags: -/GL
// Builds, for each of seven grid levels, the lists of parts that touch each cell: counts the uses of
// every cell, turns the counts into places in one shared block, then writes each part's number there.

// src: GUESS (confidence: low)
struct Elem_00589fe0
{
    int m_i;
};
// FireWorks container pieces (FFastVector.h), only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
    T* m_pData;
    unsigned int m_uiCurrSize;
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class FAST_VEC_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK [0x00589fe0]
    void GrowSize(unsigned int uiFit);
    // src: SDK
    __forceinline void SetSize(unsigned int uiSize)
    {
        if (this->m_uiCurrMaxSize < uiSize)
            GrowSize(uiSize);
        this->m_uiCurrSize = uiSize < this->m_uiCurrMaxSize ? uiSize : this->m_uiCurrMaxSize;
    }
};

// A level of the grid: 1, 4, 16, ... cells.
// src: GUESS (confidence: low)
struct Level_00593460
{
    int* m_piStarts;          // +0x00
    Elem_00589fe0* m_pParts;  // +0x04
    int m_iTotal;             // +0x08
};
// src: GUESS (confidence: low)
struct Grid_00593460
{
    FFastVector<Elem_00589fe0, true, 0x2e, 0> m_kParts;  // +0x00
    Level_00593460 m_akLevels[7];                        // +0x0c
};
// src: GUESS (confidence: low)
struct Part_00593460
{
    char m_pad00[0x58];
    unsigned char m_ucLevel;   // +0x58
    char m_pad59;
    unsigned short m_usCells;  // +0x5a
    unsigned char m_ucTable;   // +0x5c
    char m_pad5d[3];
    int m_iFirst;              // +0x60
    char m_pad64[0xc];
};
// src: GUESS (confidence: low)
struct Table_00593460
{
    unsigned short* m_pusCells;
    char m_pad04[0x3c];
};

// src: GUESS (confidence: low)
class Scene_00593460
{
public:
    // src: GUESS (confidence: low) [0x00593460]
    void BuildLists();

    char m_pad000[0x34];
    Part_00593460* m_pParts;      // +0x34
    unsigned int m_uiParts;       // +0x38
    char m_pad03c[0x44];
    Table_00593460 m_akTables[8];  // +0x80
    char m_pad280[4];
    Grid_00593460 m_kGrid;        // +0x284
};

void Scene_00593460::BuildLists()
{
    Grid_00593460& kGrid = m_kGrid;
    Part_00593460* pParts = m_pParts;
    unsigned int uiParts = m_uiParts;
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        const Part_00593460& kPart = pParts[i];
        if (kPart.m_usCells)
        {
            Level_00593460& kLevel = kGrid.m_akLevels[kPart.m_ucLevel];
            int* piStarts = kLevel.m_piStarts;
            const unsigned short* p = m_akTables[kPart.m_ucTable].m_pusCells + kPart.m_iFirst;
            const unsigned short* pEnd = p + kPart.m_usCells;
            do
            {
                unsigned int uiCell = *p;
                piStarts[uiCell]++;
                ++p;
            } while (p != pEnd);
        }
    }
    unsigned int uiTotal = 0;
    for (unsigned int uiLevel = 0; uiLevel < 7; ++uiLevel)
    {
        unsigned int uiCells = 1 << uiLevel;
        uiCells *= uiCells;
        for (unsigned int j = 1; j <= uiCells; ++j)
            m_kGrid.m_akLevels[uiLevel].m_piStarts[j] += m_kGrid.m_akLevels[uiLevel].m_piStarts[j - 1];
        m_kGrid.m_akLevels[uiLevel].m_iTotal = m_kGrid.m_akLevels[uiLevel].m_piStarts[uiCells];
        uiTotal += m_kGrid.m_akLevels[uiLevel].m_iTotal;
    }
    if (uiTotal)
    {
        m_kGrid.m_kParts.SetSize(uiTotal);
        Elem_00589fe0* pNext = m_kGrid.m_kParts.m_pData;
        for (int k = 0; k < 7; ++k)
        {
            m_kGrid.m_akLevels[k].m_pParts = pNext;
            pNext += m_kGrid.m_akLevels[k].m_iTotal;
        }
    }
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        const Part_00593460& kPart = pParts[i];
        if (kPart.m_usCells)
        {
            int iLevel = kPart.m_ucLevel;
            Elem_00589fe0* pOut = kGrid.m_akLevels[iLevel].m_pParts;
            int* piStarts = kGrid.m_akLevels[iLevel].m_piStarts;
            const unsigned short* p = m_akTables[kPart.m_ucTable].m_pusCells + kPart.m_iFirst;
            const unsigned short* pEnd = p + kPart.m_usCells;
            do
            {
                unsigned int uiCell = *p;
                --piStarts[uiCell];
                pOut[piStarts[uiCell]].m_i = i;
                ++p;
            } while (p != pEnd);
        }
    }
}
