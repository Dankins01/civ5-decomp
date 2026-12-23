// c5d-cflags: -/GL -/EHsc
#include <new>

// src: GUESS (confidence: low)
struct Node_004eeb70 {
    // src: GUESS (confidence: low) [0x004ee630]
    Node_004eeb70(const Node_004eeb70& kOther);
    unsigned int GetNext() const { return m_uiNext; }
    void SetUsed() { m_bFree = 0; }
    unsigned int m_bFree : 1;
    unsigned int m_uiNext : 31;
    int m_ai04[20];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Nodes_004eeb70 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_004eeb70& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    // src: GUESS (confidence: low) [0x004ee990]
    unsigned int Add(const Node_004eeb70& kNode);
private:
    Node_004eeb70* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pool_004eeb70 {
public:
    unsigned int Alloc(const Node_004eeb70& kNode);
private:
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Nodes_004eeb70 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x004eeb70]
unsigned int Pool_004eeb70::Alloc(const Node_004eeb70& kNode)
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
        Node_004eeb70* pkNode = &m_kNodes[uiPos];
        m_uiFirst = pkNode->GetNext();
        pkNode->~Node_004eeb70();
        new ((void*)pkNode) Node_004eeb70(kNode);
        pkNode->SetUsed();
    }
    m_uiUsed++;
    return uiPos;
}
