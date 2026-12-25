// c5d-cflags: -/EHsc -/GL
// Deletes every list of the drawer and starts counting them from zero again.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Table_004feb00
{
public:
    // src: GUESS (confidence: low) [0x00851010]
    ~Table_004feb00();
    char m_ac00[0x80];
};
// src: GUESS (confidence: low)
struct Item_004feb00
{
    char m_ac00[0x4c0];
    Table_004feb00 m_kTable;     // +0x4c0, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct List_004feb00
{
    // src: GUESS (confidence: low)
    __forceinline ~List_004feb00()
    {
        Item_004feb00* pItems = m_pItems;
        Destroy(pItems, m_uiItems);
        FireFreeAligned(pItems);
    }
    // src: GUESS (confidence: low)
    static __forceinline void Destroy(Item_004feb00* pItems, unsigned int uiCount)
    {
        for (unsigned int i = 0; i < uiCount; ++i)
            pItems[i].~Item_004feb00();
    }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    Item_004feb00* m_pItems;   // src: GUESS (confidence: low)
    unsigned int m_uiItems;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Lists_004feb00
{
    // src: GUESS (confidence: low)
    __forceinline List_004feb00** begin() { return m_ppLists; }
    // src: GUESS (confidence: low)
    __forceinline List_004feb00** end() { return m_ppLists + m_uiLists; }
    List_004feb00** m_ppLists;   // src: GUESS (confidence: low)
    unsigned int m_uiLists;     // src: GUESS (confidence: low)
    unsigned int m_uiMax;       // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_004feb00
{
public:
    // src: GUESS (confidence: low) [0x004feb00]
    void DeleteLists();
    char m_ac00[0xc];
    Lists_004feb00 m_kLists;     // src: GUESS (confidence: low)
    char m_ac18[0x58];
    int m_iNext;                // +0x70, src: GUESS (confidence: low)
};

void Object_004feb00::DeleteLists()
{
    for (List_004feb00** ppList = m_kLists.begin(); ppList != m_kLists.end(); ++ppList)
        delete *ppList;
    m_iNext = 0;
    m_kLists.m_uiLists = 0;
}
