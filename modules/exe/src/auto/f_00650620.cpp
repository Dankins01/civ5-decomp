// c5d-cflags: -/EHsc -/GL +/GS-
// src: GUESS (confidence: low)
struct Item_00650620 {
    // src: GUESS (confidence: low) [0x0064fd10]
    Item_00650620(const Item_00650620& kOther);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_00650620();
    char m_ac0[0x100 - 8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00650620 {
    Node_00650620(const Node_00650620& kOther);
    Node_00650620(const Item_00650620& kItem) : m_kItem(kItem) {}
    int m_iNext;  // src: GUESS (confidence: low)
    int m_iPrevious;  // src: GUESS (confidence: low)
    Item_00650620 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00650620 {
public:
    // src: GUESS (confidence: low) [0x00650620]
    int Add(const Item_00650620& kItem);
private:
    // src: GUESS (confidence: low) [0x00650090]
    int Allocate(const Node_00650620& kNode);
    // src: GUESS (confidence: low) [0x0064fb60]
    void InsertAfter(int iNode, int iPrevious);
    int m_ai0[5];  // src: GUESS (confidence: low)
    int m_iItems;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;  // src: GUESS (confidence: low)
};

int List_00650620::Add(const Item_00650620& kItem)
{
    Node_00650620 kNode(kItem);
    int iNode = Allocate(kNode);
    ++m_iItems;
    int iPrevious = m_iLast;
    m_iLast = iNode;
    if (m_iFirst == 0x0fffffff)
        m_iFirst = iNode;
    InsertAfter(iNode, iPrevious);
    return iNode;
}
