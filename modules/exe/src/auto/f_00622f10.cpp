// c5d-cflags: -/EHsc -/GL
// Deletes every item of a global list and empties it.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
class Item_00622f10
{
public:
    // src: GUESS (confidence: low) [0x00622e00]
    ~Item_00622f10();
    // src: GUESS (confidence: low)
    static __forceinline void operator delete(void* p) { FStringFree(p); }
    int m_i00;
};
// src: GUESS (confidence: low)
struct ItemList_00622f10
{
    // src: GUESS (confidence: low)
    __forceinline Item_00622f10** begin() { return m_ppItems; }
    // src: GUESS (confidence: low)
    __forceinline Item_00622f10** end() { return m_ppItems + m_uiCount; }
    Item_00622f10** m_ppItems;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;     // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x02bf5134]
extern ItemList_00622f10 g_kItems_02bf5134;

// src: GUESS (confidence: low) [0x00622f10]
void DeleteItems_00622f10()
{
    for (Item_00622f10** ppItem = g_kItems_02bf5134.begin(); ppItem != g_kItems_02bf5134.end(); ++ppItem)
        delete *ppItem;
    g_kItems_02bf5134.m_uiCount = 0;
}
