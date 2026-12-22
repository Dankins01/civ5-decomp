// src: GUESS (confidence: low)
struct Node_004dee60 {
    bool IsFree() const { return m_bFree; }
    int m_ai0[302];  // src: GUESS (confidence: low)
    unsigned int m_uiNext : 31;
    unsigned int m_bFree : 1;
    int m_ai4BC[13];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_004dee60 {
public:
    // src: GUESS (confidence: low) [0x004dad10]
    void Free(unsigned int uiNode);
    bool IsUsed(unsigned int uiNode) const { return uiNode < m_uiNodes && !m_pkNodes[uiNode].IsFree(); }
    int m_ai0[2];  // src: GUESS (confidence: low)
    Node_004dee60* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_004dee60 {
public:
    // src: GUESS (confidence: low) [0x004dee60]
    void Remove(const unsigned int& uiNode);
private:
    // src: GUESS (confidence: low) [0x004de960]
    void Close(Node_004dee60* pkNode);
    int m_ai0[32363];  // src: GUESS (confidence: low)
    Pool_004dee60 m_kPool;  // src: GUESS (confidence: low)
};

void Owner_004dee60::Remove(const unsigned int& uiNode)
{
    if (m_kPool.IsUsed(uiNode))
    {
        Close(&m_kPool.m_pkNodes[uiNode]);
        m_kPool.Free(uiNode);
    }
}
