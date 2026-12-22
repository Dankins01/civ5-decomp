// src: GUESS (confidence: low)
struct Node_0043fd50 {
    Node_0043fd50* m_pkLeft;  // src: GUESS (confidence: low)
    Node_0043fd50* m_pkParent;  // src: GUESS (confidence: low)
    Node_0043fd50* m_pkRight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_0043fd50 {
public:
    void Clear()
    {
        Erase(m_pkHead->m_pkParent);
        m_pkHead->m_pkParent = m_pkHead;
        m_uiSize = 0;
        m_pkHead->m_pkLeft = m_pkHead;
        m_pkHead->m_pkRight = m_pkHead;
    }
private:
    // src: GUESS (confidence: low) [0x0043ff70]
    void Erase(Node_0043fd50* pkNode);
    int m_i0;  // src: GUESS (confidence: low)
    Node_0043fd50* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060275f0]
extern Tree_0043fd50 g_kTree_0043fd50;

// src: GUESS (confidence: low) [0x0043fd50]
void ClearTree_0043fd50()
{
    g_kTree_0043fd50.Clear();
}
