// c5d-cflags: -/GL -/EHsc
#include <new>
// src: GUESS (confidence: low)
class Item_0085c640 {
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_0085c640();
    int m_ai00[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0085c640 {
    unsigned int GetNext() const { return m_uiNext; }
    void SetUsed() { m_uiBits |= 0x80000000; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    Item_0085c640 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_0085c640 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_0085c640& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    // src: GUESS (confidence: low) [0x0085c050]
    unsigned int Add(const Node_0085c640& kNode);
private:
    Node_0085c640* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0085c640 {
public:
    unsigned int Alloc(const Node_0085c640& kNode);
private:
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Nodes_0085c640 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0085c640]
unsigned int Pool_0085c640::Alloc(const Node_0085c640& kNode)
{
    unsigned int uiPos;
    if (m_uiFirst == 0x0fffffff)
    {
        uiPos = m_kNodes.size();
        unsigned int uiIndex = m_kNodes.Add(kNode);
        m_kNodes[uiIndex].SetUsed();
    }
    else
    {
        uiPos = m_uiFirst;
        Node_0085c640* pkNode = &m_kNodes[uiPos];
        m_uiFirst = pkNode->GetNext();
        pkNode->~Node_0085c640();
        new ((void*)pkNode) Node_0085c640(kNode);
        pkNode->SetUsed();
    }
    m_uiUsed++;
    return uiPos;
}
