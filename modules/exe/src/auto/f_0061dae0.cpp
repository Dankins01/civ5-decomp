// c5d-cflags: -/GL -/EHsc
#include <new>
// src: GUESS (confidence: low)
class Item_0061dae0 {
public:
    // src: GUESS (confidence: low) [0x0061d190]
    Item_0061dae0(const Item_0061dae0& kOther);
    ~Item_0061dae0() { DestroyAndFree(m_ai00[0], m_ai00[1]); }
    // src: GUESS (confidence: low) [0x006191d0]
    void DestroyAndFree(int iData, int iSize);
    int m_ai00[3379];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_0061dae0 {
    Node_0061dae0(const Node_0061dae0& kOther) : m_uiNext(kOther.m_uiNext), m_uiBits(kOther.m_uiBits), m_kItem(kOther.m_kItem) {}
    unsigned int GetNext() const { return m_uiNext; }
    void SetUsed() { m_uiBits |= 0x80000000; }
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    Item_0061dae0 m_kItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_0061dae0 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_0061dae0& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    unsigned int Add(const Node_0061dae0& kNode)
    {
        if (m_uiSize == m_uiMaximum)
            Grow(m_uiMaximum);
        new ((void*)&m_pkData[m_uiSize]) Node_0061dae0(kNode);
        return m_uiSize++;
    }
private:
    // src: GUESS (confidence: low) [0x0061d430]
    void Grow(unsigned int uiFit);
    Node_0061dae0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0061dae0 {
public:
    unsigned int Alloc(const Node_0061dae0& kNode);
private:
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Nodes_0061dae0 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0061dae0]
unsigned int Pool_0061dae0::Alloc(const Node_0061dae0& kNode)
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
        Node_0061dae0* pkNode = &m_kNodes[uiPos];
        m_uiFirst = pkNode->GetNext();
        pkNode->~Node_0061dae0();
        new ((void*)pkNode) Node_0061dae0(kNode);
        pkNode->SetUsed();
    }
    m_uiUsed++;
    return uiPos;
}
