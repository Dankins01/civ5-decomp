// c5d-cflags: +/Od -/arch:SSE2
// From a library that was built without optimization.
// src: GUESS (confidence: low)
struct Node_008009c0
{
    Node_008009c0* m_pNext;  // src: GUESS (confidence: low)
    char m_pad004[0x12c];    // src: GUESS (confidence: low)
    void* m_pItem;           // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct List_008009c0
{
    char m_pad000[0x124];       // src: GUESS (confidence: low)
    Node_008009c0* m_pFirst;    // src: GUESS (confidence: low)
    int m_i128;                 // src: GUESS (confidence: low)
    Node_008009c0* m_pCurrent;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Owner_008009c0
{
    char m_pad00[0x44];     // src: GUESS (confidence: low)
    List_008009c0* m_pList;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x007fcca0]
void SetFloat_00896c10(void* pItem, float fValue);

// Sets the value of every item of the owner's list.
// src: GUESS (confidence: low) [0x008009c0]
void SetAllFloats_008009c0(Owner_008009c0* pOwner, float fValue)
{
    void* pItem = 0;
    pOwner->m_pList->m_pCurrent = pOwner->m_pList->m_pFirst;
    while ((pItem = pOwner->m_pList->m_pCurrent ? pOwner->m_pList->m_pCurrent->m_pItem : 0) != 0)
    {
        pOwner->m_pList->m_pCurrent = pOwner->m_pList->m_pCurrent->m_pNext;
        SetFloat_00896c10(pItem, fValue);
    }
}
