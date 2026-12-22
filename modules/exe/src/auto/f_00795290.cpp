// c5d-cflags: -/EHsc -/GL
// A linked list's clear, as the library does it, for strings: unhooks the nodes, then destroys and frees each one.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class String_00795290
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iLength;             // src: GUESS (confidence: low)
        int m_iSize;               // src: GUESS (confidence: low)
        unsigned short m_usRefs;   // src: GUESS (confidence: low)
        unsigned short m_usNoFree; // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low) [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low)
    __forceinline ~String_00795290()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_usNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Node_00795290
{
    Node_00795290* m_pNext;    // src: GUESS (confidence: low)
    Node_00795290* m_pPrev;    // src: GUESS (confidence: low)
    String_00795290 m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class StringList_00795290
{
public:
    // src: GUESS (confidence: low) [0x00795290]
    void clear();
    int m_i00;
    Node_00795290* m_pHead;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;   // src: GUESS (confidence: low)
};

void StringList_00795290::clear()
{
    Node_00795290* pNode = m_pHead->m_pNext;
    m_pHead->m_pNext = m_pHead;
    m_pHead->m_pPrev = m_pHead;
    m_uiSize = 0;
    Node_00795290* pNext;
    for (; pNode != m_pHead; pNode = pNext)
    {
        pNext = pNode->m_pNext;
        pNode->m_kValue.~String_00795290();
        FStringFree(pNode);
    }
}
