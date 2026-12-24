// c5d-cflags: -/EHsc -/GL
// Forgets every entry of the world's second pool: takes its sound off, clears its list, and empties the pool.

// src: GUESS (confidence: low)
class Owner_004dee60
{
public:
    // src: GUESS (confidence: low) [0x004dee60]
    void Remove(const unsigned int& uiNode);
};
// src: GUESS (confidence: low) [0x00b562f8]
extern Owner_004dee60 g_kOwner_00b562f8;
// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
struct Item_005fad80
{
    unsigned int m_aui[8];  // src: GUESS (confidence: low)
};
// src: SDK
template <class T> struct MultiListNodePolicy
{
    unsigned int m_uiNext;  // src: SDK
    unsigned int m_uiPrev;  // src: SDK
    T data;                 // src: SDK
};
// src: SDK
template <class T, bool bPODType = false> class FFastAllocator;
// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
protected:
    T_ALLOCATOR* m_pAlloc;  // src: SDK
};
// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: SDK
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
protected:
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    unsigned int m_uiSize;   // src: SDK
    unsigned int m_uiFirst;  // src: SDK
    unsigned int m_uiLast;   // src: SDK
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<Item_005fad80>, false> Nodes_005fd050;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Item_005fad80>, Nodes_005fd050,
    FCustomList_Tail_Pointer<Nodes_005fd050> > Items_005fd050;
// src: GUESS (confidence: low)
struct Entry_005fd050
{
    Items_005fd050 m_kItems;        // src: GUESS (confidence: low)
    bool m_bFree;                  // +0x10, src: GUESS (confidence: low)
    char m_ac011[0x6f0 - 0x11];
    unsigned int m_uiSound;        // +0x6f0, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005fd050
{
public:
    // src: GUESS (confidence: low)
    __forceinline bool IsUsed(unsigned int ui) const { return ui < m_uiCurrSize && !m_pData[ui].m_bFree; }
    unsigned int m_uiFirst;    // +0x220, src: GUESS (confidence: low)
    unsigned int m_uiUsed;     // +0x224, src: GUESS (confidence: low)
    int m_i228;
    unsigned int m_uiFree;     // +0x22c, src: GUESS (confidence: low)
    int m_ai230[3];
    Entry_005fd050* m_pData;    // +0x23c, src: GUESS (confidence: low)
    unsigned int m_uiCurrSize; // +0x240, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class World_00604400
{
private:
    // src: GUESS (confidence: low) [0x005fd050]
    void ClearSecond();
    char m_ac000[0x220];
    Pool_005fd050 m_kPool;  // +0x220, src: GUESS (confidence: low)
};

void World_00604400::ClearSecond()
{
    unsigned int uiSize = m_kPool.m_uiCurrSize;
    for (unsigned int ui = 0; ui < uiSize; ++ui)
    {
        if (m_kPool.IsUsed(ui))
        {
            Entry_005fd050& kEntry = m_kPool.m_pData[ui];
            g_kOwner_00b562f8.Remove(kEntry.m_uiSound);
            kEntry.m_kItems.clear();
        }
    }
    m_kPool.m_uiFirst = ANCHOR_NODE_INDEX;
    m_kPool.m_uiFree = 0;
    m_kPool.m_uiUsed = 0;
}
