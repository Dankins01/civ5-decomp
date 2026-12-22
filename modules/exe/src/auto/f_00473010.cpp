// src: GUESS (confidence: low)
struct Node_00473010 {
    Node_00473010* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00473010* m_pkParent;  // src: GUESS (confidence: low)
    Node_00473010* m_pkRight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00473010 {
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
    // src: GUESS (confidence: low) [0x00474160]
    void Erase(Node_00473010* pkNode);
    int m_i0;  // src: GUESS (confidence: low)
    Node_00473010* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060277f8]
extern Tree_00473010 g_kTree_00473010;

// src: GUESS (confidence: low) [0x00473010]
void ClearTree_00473010()
{
    g_kTree_00473010.Clear();
}
