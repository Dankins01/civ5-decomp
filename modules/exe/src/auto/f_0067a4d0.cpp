// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_0067a4d0(void* pBlock);

// src: GUESS (confidence: low)
struct Node_0067a4d0 {
    Node_0067a4d0* m_pkNext;  // src: GUESS (confidence: low)
    Node_0067a4d0* m_pkPrevious;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct List_0067a4d0 {
    void Clear()
    {
        Node_0067a4d0* pkNode = m_pkHead->m_pkNext;
        m_pkHead->m_pkNext = m_pkHead;
        m_pkHead->m_pkPrevious = m_pkHead;
        m_uiSize = 0;
        Node_0067a4d0* pkNext;
        for (; pkNode != m_pkHead; pkNode = pkNext)
        {
            pkNext = pkNode->m_pkNext;
            FStringFree_0067a4d0(pkNode);
        }
    }
    int m_i0;  // src: GUESS (confidence: low)
    Node_0067a4d0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0067a4d0]
void __stdcall ClearList_0067a4d0(List_0067a4d0* pkList)
{
    pkList->Clear();
}
