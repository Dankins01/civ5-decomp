// src: GUESS (confidence: low)
struct Node_00443f00 {
    Node_00443f00* m_pkLeft;  // src: GUESS (confidence: low)
    Node_00443f00* m_pkParent;  // src: GUESS (confidence: low)
    Node_00443f00* m_pkRight;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_00443f00 {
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
    // src: GUESS (confidence: low) [0x00443fb0]
    void Erase(Node_00443f00* pkNode);
    int m_i0;  // src: GUESS (confidence: low)
    Node_00443f00* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x060275fc]
extern Tree_00443f00 g_kTree_00443f00;

// src: GUESS (confidence: low) [0x00443f00]
void ClearTree_00443f00()
{
    g_kTree_00443f00.Clear();
}
