// c5d-cflags: -/EHsc -/GL
// src: GUESS (confidence: low)
class Data_00654aa0 {
public:
    // src: GUESS (confidence: low) [0x00653e50]
    Data_00654aa0(const Data_00654aa0& kOther);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Data_00654aa0();
    int m_ai00[801];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00654aa0 {
    Item_00654aa0(const Item_00654aa0& kOther) : m_kData(kOther.m_kData), m_bFirst(kOther.m_bFirst), m_iValue(kOther.m_iValue), m_bSecond(kOther.m_bSecond) {}
    Data_00654aa0 m_kData;  // src: GUESS (confidence: low)
    bool m_bFirst;  // src: GUESS (confidence: low)
    int m_iValue;  // src: GUESS (confidence: low)
    bool m_bSecond;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00654aa0 {
    Node_00654aa0(const Item_00654aa0& kItem) : m_kItem(kItem) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Item_00654aa0 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00654aa0 {
public:
    unsigned int AddTail(const Item_00654aa0& kItem);
private:
    // src: GUESS (confidence: low) [0x006545e0]
    unsigned int Alloc(const Node_00654aa0& kNode);
    // src: GUESS (confidence: low) [0x00654240]
    void InsertAfter(unsigned int uiNode, unsigned int uiPrevious);
    int m_ai00[5];  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
    unsigned int m_uiHead;  // src: GUESS (confidence: low)
    unsigned int m_uiTail;  // src: GUESS (confidence: low)
};
unsigned int List_00654aa0::AddTail(const Item_00654aa0& kItem)
{
    Node_00654aa0 kNode(kItem);
    unsigned int uiNode = Alloc(kNode);
    ++m_uiCount;
    unsigned int uiPrevious = m_uiTail;
    m_uiTail = uiNode;
    if (m_uiHead == 0x0fffffff)
        m_uiHead = uiNode;
    InsertAfter(uiNode, uiPrevious);
    return uiNode;
}
