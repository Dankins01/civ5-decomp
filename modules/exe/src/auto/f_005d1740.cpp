// c5d-cflags: -/arch:SSE2 +/arch:SSE
// Adds an item at the end of a pooled list and returns its index.
// src: GUESS (confidence: low)
struct Record_005cd3e0
{
    // src: GUESS (confidence: low) [0x005cd3e0]
    Record_005cd3e0(const Record_005cd3e0& kOther);
    int m_ai000[0x10f];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_005d1740
{
    int m_iX;                   // src: GUESS (confidence: low)
    int m_iY;                   // src: GUESS (confidence: low)
    int m_iZ;                   // src: GUESS (confidence: low)
    Record_005cd3e0 m_kRecord;  // src: GUESS (confidence: low)
    float m_f448;               // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005ce720
{
    // src: GUESS (confidence: low)
    __forceinline Elem_005ce720(const Item_005d1740& kItem) : m_kItem(kItem) {}
    unsigned int m_uiNext;      // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_005d1740 m_kItem;      // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_005ce720
{
public:
    // src: GUESS (confidence: low) [0x005ce720]
    unsigned int Add(const Elem_005ce720& kElem);
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class NodeList_005ccf10 : public Pool_005ce720
{
public:
    // src: GUESS (confidence: low) [0x005d1740]
    unsigned int AddTail(const Item_005d1740& kItem);

private:
    // src: GUESS (confidence: low) [0x005ccf10]
    void InsertAfter(int iNode, int iPrevious);
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;   // src: GUESS (confidence: low)
    unsigned int m_uiTail;   // src: GUESS (confidence: low)
};

unsigned int NodeList_005ccf10::AddTail(const Item_005d1740& kItem)
{
    Elem_005ce720 kNode(kItem);
    unsigned int uiNode = Add(kNode);
    ++m_uiCount;
    unsigned int uiPrevious = m_uiTail;
    m_uiTail = uiNode;
    if (m_uiHead == 0x0fffffff)
        m_uiHead = uiNode;
    InsertAfter(uiNode, uiPrevious);
    return uiNode;
}
