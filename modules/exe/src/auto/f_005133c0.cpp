// src: GUESS (confidence: low)
struct Node_005133c0 {
    bool IsFree() const { return m_bFree; }
    unsigned int m_bFree : 1;
    unsigned int m_uiNext : 31;
    int m_ai04[5];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_005133c0 {
    bool IsValid(unsigned int uiNode) const { return uiNode < m_uiCount && !m_pkNodes[uiNode].IsFree(); }
    Node_005133c0& operator[](unsigned int uiNode) { return m_pkNodes[uiNode]; }
    int m_ai00[2];  // src: GUESS (confidence: low)
    Node_005133c0* m_pkNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Grid_005133c0 {
public:
    void Clear();
private:
    // src: GUESS (confidence: low) [0x00513320]
    void Remove(unsigned int uiNode);
    int m_ai00[6];  // src: GUESS (confidence: low)
    unsigned int* m_puiCells;  // src: GUESS (confidence: low)
    unsigned int m_uiWidth;  // src: GUESS (confidence: low)
    unsigned int m_uiHeight;  // src: GUESS (confidence: low)
    Pool_005133c0* m_pkPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x005133c0]
void Grid_005133c0::Clear()
{
    for (unsigned int i = 0; i < m_uiWidth * m_uiHeight; ++i)
    {
        for (unsigned int uiNode = m_puiCells[i]; uiNode != 0xfffffff && m_pkPool->IsValid(uiNode); uiNode = m_puiCells[i])
        {
            m_puiCells[i] = (*m_pkPool)[uiNode].m_uiNext;
            Remove(uiNode);
        }
    }
}
