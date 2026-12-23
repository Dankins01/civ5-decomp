// c5d-cflags: -/GL -/EHsc
#include <new>

// src: GUESS (confidence: low)
class Owner_005a3620 {
public:
    // src: GUESS (confidence: low) [0x008384a0]
    Owner_005a3620(const Owner_005a3620& kOther);
    int m_ai00[20];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Mesh_005a3620 {
    Mesh_005a3620(const Mesh_005a3620& kOther) : m_iFirst(kOther.m_iFirst), m_iSecond(kOther.m_iSecond), m_kOwner(kOther.m_kOwner) {}
    // src: GUESS (confidence: low) [0x00850da0]
    ~Mesh_005a3620();
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
    Owner_005a3620 m_kOwner;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Links_005a3620 {
    Links_005a3620(const Links_005a3620& kOther) : m_uiNext(kOther.m_uiNext), m_uiBits(kOther.m_uiBits) {}
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiBits;  // src: GUESS (confidence: low)
    int m_ai08[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_005a3620 {
    unsigned int GetNext() const { return m_kLinks.m_uiNext; }
    void SetUsed() { m_kLinks.m_uiBits |= 0x80000000; }
    Links_005a3620 m_kLinks;  // src: GUESS (confidence: low)
    Mesh_005a3620 m_kMesh;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Nodes_005a3620 {
public:
    unsigned int size() const { return m_uiSize; }
    Node_005a3620& operator[](unsigned int uiIndex) { return m_pkData[uiIndex]; }
    // src: GUESS (confidence: low) [0x005a2460]
    unsigned int Add(const Node_005a3620& kNode);
private:
    Node_005a3620* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Pool_005a3620 {
public:
    unsigned int Alloc(const Node_005a3620& kNode);
private:
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiUsed;  // src: GUESS (confidence: low)
    Nodes_005a3620 m_kNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005a3620]
unsigned int Pool_005a3620::Alloc(const Node_005a3620& kNode)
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
        Node_005a3620* pkNode = &m_kNodes[uiPos];
        m_uiFirst = pkNode->GetNext();
        pkNode->~Node_005a3620();
        new ((void*)pkNode) Node_005a3620(kNode);
        pkNode->SetUsed();
    }
    m_uiUsed++;
    return uiPos;
}
