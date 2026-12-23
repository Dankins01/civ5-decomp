// c5d-cflags: -/GL -/EHsc
#include <new>
// src: GUESS (confidence: low)
class Item_00650090 {
public:
    // src: GUESS (confidence: low) [0x0064fd10]
    Item_00650090(const Item_00650090& kOther);
    // src: GUESS (confidence: low) [0x0085b020]
    ~Item_00650090();
    int m_ai00[62];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00650090 {
    Node_00650090(const Node_00650090& kOther) : m_uiNext(kOther.m_uiNext), m_uiBits(kOther.m_uiBits), m_kItem(kOther.m_kItem) {}
    unsigned int GetNext() const { return m_uiNext; }
    void SetUsed() { m_uiBits |= 0x80000000; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    Item_00650090 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_00650090 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_00650090& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    unsigned int Add(const Node_00650090& kNode)
    {
        if (m_uiSize == m_uiMaximum)
            Grow(m_uiMaximum);
        new ((void*)&m_pkData[m_uiSize]) Node_00650090(kNode);
        return m_uiSize++;
    }
private:
    // src: GUESS (confidence: low) [0x0064fd70]
    void Grow(unsigned int uiFit);
    Node_00650090* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00650090 {
public:
    unsigned int Alloc(const Node_00650090& kNode);
private:
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Nodes_00650090 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00650090]
unsigned int Pool_00650090::Alloc(const Node_00650090& kNode)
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
        Node_00650090* pkNode = &m_kNodes[uiPos];
        m_uiFirst = pkNode->GetNext();
        pkNode->~Node_00650090();
        new ((void*)pkNode) Node_00650090(kNode);
        pkNode->SetUsed();
    }
    m_uiUsed++;
    return uiPos;
}
