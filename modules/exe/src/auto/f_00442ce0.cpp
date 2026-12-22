// src: GUESS (confidence: low)
struct Node_00442ce0 {
    Node_00442ce0* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00442ce0* m_pkParent;  // src: GUESS (confidence: low)
    Node_00442ce0* m_pkRight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00442ce0 {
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
    // src: GUESS (confidence: low) [0x00443410]
    void Erase(Node_00442ce0* pkNode);
    int m_i0;  // src: GUESS (confidence: low)
    Node_00442ce0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x06027608]
extern Tree_00442ce0 g_kTree_00442ce0;

// src: GUESS (confidence: low) [0x00442ce0]
void ClearTree_00442ce0()
{
    g_kTree_00442ce0.Clear();
}
