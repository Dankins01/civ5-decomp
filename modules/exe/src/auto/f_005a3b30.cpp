// c5d-cflags: -/EHsc -/GL
// Stops an effect and takes it off its owner's list.
// src: GUESS (confidence: low)
struct Item_005a3b30
{
    // src: GUESS (confidence: low)
    int m_ai00[21];
    // src: GUESS (confidence: low)
    unsigned int m_uiOwner;
    // src: GUESS (confidence: low)
    int m_ai58[5];
};
// src: GUESS (confidence: low)
struct Node_005a3b30
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;
    // src: GUESS (confidence: low)
    Item_005a3b30 m_kItem;
    // src: GUESS (confidence: low)
    __forceinline bool IsFree() const { return !m_bValid; }
};
// src: GUESS (confidence: low)
struct Pool_005a3b30
{
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    Node_005a3b30* m_akNodes;
    // src: GUESS (confidence: low)
    unsigned int m_uiNodes;
    __forceinline bool IsValid(unsigned int ui) const { return ui < m_uiNodes && !m_akNodes[ui].IsFree(); }
    __forceinline Item_005a3b30* GetItem(unsigned int ui) { return &m_akNodes[ui].m_kItem; }
};
// src: GUESS (confidence: low)
class List_005a3b30
{
public:
    // src: GUESS (confidence: low) [0x0059fea0]
    void UnLink(unsigned int uiFirst, unsigned int uiEnd);
    // src: GUESS (confidence: low)
    __forceinline void Erase(unsigned int ui) { UnLink(ui, m_pkPool->m_akNodes[ui].m_uiNext); }
    // src: GUESS (confidence: low)
    Pool_005a3b30* m_pkPool;
    // src: GUESS (confidence: low)
    int m_ai04[3];
};
// src: GUESS (confidence: low)
class Host_005a3b30
{
public:
    // src: GUESS (confidence: low) [0x005a3b30]
    void Remove(unsigned int uiItem, int iUnused);
    // src: GUESS (confidence: low) [0x005a2fe0]
    void Stop(Item_005a3b30* pkItem);
    // src: GUESS (confidence: low)
    void (__cdecl* m_pfnRemoved)(void* pvData, unsigned int uiItem);
    // src: GUESS (confidence: low)
    void* m_pvData;
    // src: GUESS (confidence: low)
    char m_ac0008[0x17d74];
    // src: GUESS (confidence: low)
    List_005a3b30* m_akLists;
    // src: GUESS (confidence: low)
    int m_ai17d80[2];
    // src: GUESS (confidence: low)
    Pool_005a3b30* m_pkPool;
};

// src: GUESS (confidence: low)
void Host_005a3b30::Remove(unsigned int uiItem, int iUnused)
{
    if (uiItem != 0xffffffff)
    {
        if (m_pkPool->IsValid(uiItem))
        {
            Item_005a3b30* pkItem = m_pkPool->GetItem(uiItem);
            Stop(pkItem);
            m_pfnRemoved(m_pvData, uiItem);
            m_akLists[pkItem->m_uiOwner].Erase(uiItem);
        }
    }
}
