// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_00627830(void* pBlock);

// src: GUESS (confidence: low)
struct Node_00627830 {
    Node_00627830* m_pkNext;  // src: GUESS (confidence: low)
    Node_00627830* m_pkPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_00627830 {
public:
    // src: GUESS (confidence: low) [0x00627830]
    void Clear();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Node_00627830* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void List_00627830::Clear()
{
    Node_00627830* pkNode = m_pkHead->m_pkNext;
    m_pkHead->m_pkNext = m_pkHead;
    m_pkHead->m_pkPrevious = m_pkHead;
    m_uiSize = 0;
    Node_00627830* pkNext;
    for (; pkNode != m_pkHead; pkNode = pkNext)
    {
        pkNext = pkNode->m_pkNext;
        FStringFree_00627830(pkNode);
    }
}
