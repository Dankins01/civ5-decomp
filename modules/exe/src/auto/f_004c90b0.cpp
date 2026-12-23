// c5d-cflags: -/arch:SSE2
// src: GUESS (confidence: low)
struct Item_004c90b0 {
    Item_004c90b0(const Item_004c90b0& kOther) : m_iFirst(kOther.m_iFirst), m_iSecond(0), m_iThird(0)
    {
        m_iThird = kOther.m_iThird;
        m_iSecond = kOther.m_iSecond;
    }
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_iThird;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_004c90b0 {
    Node_004c90b0(const Item_004c90b0& kItem) : m_kItem(kItem) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_004c90b0 m_kItem;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pool_004c90b0 {
public:
    // src: GUESS (confidence: low) [0x004c7010]
    unsigned int Alloc(const Node_004c90b0& kNode);
private:
    int m_ai00[5];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class List_004c90b0 {
public:
    unsigned int AddTail(const Item_004c90b0& kItem);
private:
    // src: GUESS (confidence: low) [0x005cd0e0]
    void InsertAfter(unsigned int uiNode, unsigned int uiPrevious);
    int m_ai00[5];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
};
unsigned int List_004c90b0::AddTail(const Item_004c90b0& kItem)
{
    Node_004c90b0 kNode(kItem);
    unsigned int uiNode = ((Pool_004c90b0*)this)->Alloc(kNode);
    ++m_uiCount;
    unsigned int uiPrevious = m_uiTail;
    m_uiTail = uiNode;
    if (m_uiHead == 0x0fffffff)
        m_uiHead = uiNode;
    InsertAfter(uiNode, uiPrevious);
    return uiNode;
}
