// src: GUESS (confidence: low)
struct Vec_00513500 {
    Vec_00513500(const Vec_00513500& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY) {}
    float m_fX;  // src: GUESS (confidence: low)
    float m_fY;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00513500 {
    unsigned int m_bUsed : 1;
    unsigned int m_uiNext : 31;
    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    Vec_00513500 m_kPosition;  // src: GUESS (confidence: low)
    int m_ai10[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Nodes_00513500 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_00513500* m_pkData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00513500 {
public:
    void Insert(unsigned int uiNode);
private:
    // src: GUESS (confidence: low) [0x004ee350]
    unsigned int GetBin(Vec_00513500 kPosition);
    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned int* m_puiBins;  // src: GUESS (confidence: low)
    int m_ai1C[2];  // src: GUESS (confidence: low)
    Nodes_00513500* m_pkNodes;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00513500]
void Tree_00513500::Insert(unsigned int uiNode)
{
    Node_00513500& kNode = m_pkNodes->m_pkData[uiNode];
    unsigned int uiBin = GetBin(kNode.m_kPosition);
    kNode.m_uiNext = m_puiBins[uiBin];
    kNode.m_uiPrevious = 0xfffffff;
    if (m_puiBins[uiBin] != 0xfffffff)
    {
        m_pkNodes->m_pkData[m_puiBins[uiBin]].m_uiPrevious = uiNode;
        m_puiBins[uiBin] = uiNode;
    }
    else
        m_puiBins[uiBin] = uiNode;
}
