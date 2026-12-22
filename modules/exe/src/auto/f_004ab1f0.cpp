// c5d-cflags: -/EHsc
#include <string>

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree_004ab1f0(void* pBlock);

// src: GUESS (confidence: low)
struct Node_004ab1f0 {
    Node_004ab1f0* m_pkNext;  // src: GUESS (confidence: low)
    Node_004ab1f0* m_pkPrevious;  // src: GUESS (confidence: low)
    std::string m_strItem;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_004ab1f0 {
public:
    // src: GUESS (confidence: low) [0x004ab1f0]
    void Clear();
private:
    int m_i0;  // src: GUESS (confidence: low)
    Node_004ab1f0* m_pkHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

void List_004ab1f0::Clear()
{
    Node_004ab1f0* pkNode = m_pkHead->m_pkNext;
    m_pkHead->m_pkNext = m_pkHead;
    m_pkHead->m_pkPrevious = m_pkHead;
    m_uiSize = 0;
    Node_004ab1f0* pkNext;
    for (; pkNode != m_pkHead; pkNode = pkNext)
    {
        pkNext = pkNode->m_pkNext;
        pkNode->m_strItem.~basic_string();
        FStringFree_004ab1f0(pkNode);
    }
}
