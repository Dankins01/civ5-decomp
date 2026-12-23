// c5d-cflags: -/GL -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Node_005ffdc0 {
    // src: GUESS (confidence: low) [0x005fd950]
    Node_005ffdc0(const Node_005ffdc0& kOther);
    unsigned int GetNext() const { return m_uiNext; }
    void SetUsed() { m_bFree = false; }
    int m_ai00[4];  // src: GUESS (confidence: low)
    bool m_bFree;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    int m_ai18[439];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Nodes_005ffdc0 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_005ffdc0& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    unsigned int Add(const Node_005ffdc0& kNode)
    {
        if (m_uiSize == m_uiMaximum)
            Grow(m_uiMaximum);
        new ((void*)&m_pkData[m_uiSize]) Node_005ffdc0(kNode);
        return m_uiSize++;
    }
private:
    // src: GUESS (confidence: low) [0x005fdc20]
    void Grow(unsigned int uiFit);
    Node_005ffdc0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pool_005ffdc0 {
public:
    unsigned int Alloc(const Node_005ffdc0& kNode);
private:
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Nodes_005ffdc0 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005ffdc0]
unsigned int Pool_005ffdc0::Alloc(const Node_005ffdc0& kNode)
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
        Node_005ffdc0* pkNode = &m_kNodes[uiPos];
        m_uiFirst = pkNode->GetNext();
        pkNode->~Node_005ffdc0();
        new ((void*)pkNode) Node_005ffdc0(kNode);
        pkNode->SetUsed();
    }
    m_uiUsed++;
    return uiPos;
}
