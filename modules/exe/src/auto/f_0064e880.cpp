// c5d-cflags: -/EHsc -/GL
// Adds an item to the end of a pooled linked list and returns its index.

// src: GUESS (confidence: low)
struct Item_0064e880
{
    // src: GUESS (confidence: low)
    __forceinline Item_0064e880(const Item_0064e880& k) : m_0(k.m_0), m_4(k.m_4), m_8(k.m_8), m_c(k.m_c), m_10(k.m_10) {}
    int m_0;   // src: GUESS (confidence: low)
    int m_4;   // src: GUESS (confidence: low)
    int m_8;   // src: GUESS (confidence: low)
    int m_c;   // src: GUESS (confidence: low)
    int m_10;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0064e880
{
    // src: GUESS (confidence: low)
    __forceinline Node_0064e880(const Item_0064e880& kItem) : m_kItem(kItem) {}
    unsigned int m_uiNext;   // src: GUESS (confidence: low)
    unsigned int m_uiPrev;   // src: GUESS (confidence: low)
    Item_0064e880 m_kItem;   // +0x08, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0064e880
{
public:
    // src: GUESS (confidence: low) [0x0064e780]
    unsigned int Insert(const Node_0064e880& kNode);
    int m_ai[5];
};
// src: GUESS (confidence: low)
class List_0064e880
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = 0x0fffffff };
    // src: GUESS (confidence: low) [0x0064e880]
    unsigned int PushBack(const Item_0064e880& kItem);
    // src: GUESS (confidence: low) [0x0085b530]
    void InsertAfter(unsigned int uiNode, unsigned int uiBefore);
    Pool_0064e880 m_kPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // +0x14, src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // +0x18, src: GUESS (confidence: low)
    unsigned int m_uiLast;   // +0x1c, src: GUESS (confidence: low)
};

unsigned int List_0064e880::PushBack(const Item_0064e880& kItem)
{
    unsigned int uiNode = m_kPool.Insert(Node_0064e880(kItem));
    ++m_uiSize;
    unsigned int uiBefore = m_uiLast;
    m_uiLast = uiNode;
    if (m_uiFirst == NONE)
        m_uiFirst = uiNode;
    InsertAfter(uiNode, uiBefore);
    return uiNode;
}
