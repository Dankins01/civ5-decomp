// c5d-cflags: -/EHsc -/GL
// Deletes every list of the drawer and starts counting them from zero again.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct Item_004fef40
{
    // src: GUESS (confidence: low) [0x004fdf30]
    ~Item_004fef40();
    char m_ac00[0x130];
};

// src: GUESS (confidence: low)
struct List_004fef40
{
    // src: GUESS (confidence: low)
    __forceinline ~List_004fef40()
    {
        Item_004fef40* pItems = m_pItems;
        Destroy(pItems, m_uiItems);
        FireFreeAligned(pItems);
    }
    // src: GUESS (confidence: low)
    static __forceinline void Destroy(Item_004fef40* pItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pItems[i].~Item_004fef40();
    }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    Item_004fef40* m_pItems;   // src: GUESS (confidence: low)
    unsigned int m_uiItems;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_004fef40
{
    // src: GUESS (confidence: low)
    __forceinline List_004fef40** begin() { return m_ppLists; }
    // src: GUESS (confidence: low)
    __forceinline List_004fef40** end() { return m_ppLists + m_uiLists; }
    List_004fef40** m_ppLists;   // src: GUESS (confidence: low)
    unsigned int m_uiLists;     // src: GUESS (confidence: low)
    unsigned int m_uiMax;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004ff110
{
public:
    // src: GUESS (confidence: low) [0x004fef40]
    void DeleteLists();
    Lists_004fef40 m_kLists;     // src: GUESS (confidence: low)
    char m_ac0c[0x60];
    int m_iNext;                // +0x6c, src: GUESS (confidence: low)
};

void Object_004ff110::DeleteLists()
{
    for (List_004fef40** ppList = m_kLists.begin(); ppList != m_kLists.end(); ++ppList)
        delete *ppList;
    m_kLists.m_uiLists = 0;
    m_iNext = 0;
}
