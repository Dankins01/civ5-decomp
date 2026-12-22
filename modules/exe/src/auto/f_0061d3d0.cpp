// c5d-cflags: -/EHsc -/GL +/GS-
// src: GUESS (confidence: low)
struct Item_0061d3d0 {
    // src: GUESS (confidence: low) [0x00617840]
    Item_0061d3d0(const Item_0061d3d0& kOther);
    // src: GUESS (confidence: low) [0x00617ac0]
    ~Item_0061d3d0();
    char m_ac0[0x344 - 8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0061d3d0 {
    Node_0061d3d0(const Node_0061d3d0& kOther);
    Node_0061d3d0(const Item_0061d3d0& kItem) : m_kItem(kItem) {}
    int m_iNext;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
    Item_0061d3d0 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0061d3d0 {
public:
    // src: GUESS (confidence: low) [0x0061d3d0]
    int Add(const Item_0061d3d0& kItem);
private:
    // src: GUESS (confidence: low) [0x0061b7c0]
    int Allocate(const Node_0061d3d0& kNode);
    // src: GUESS (confidence: low) [0x00618720]
    void InsertAfter(int iNode, int iPrevious);
    int m_ai0[5];  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};

int List_0061d3d0::Add(const Item_0061d3d0& kItem)
{
    Node_0061d3d0 kNode(kItem);
    int iNode = Allocate(kNode);
    ++m_iItems;
    int iPrevious = m_iLast;
    m_iLast = iNode;
    if (m_iFirst == 0x0fffffff)
        m_iFirst = iNode;
    InsertAfter(iNode, iPrevious);
    return iNode;
}
