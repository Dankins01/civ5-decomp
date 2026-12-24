// c5d-cflags: -/GL
// Frees every node of a ring list, letting go of the shared buffer and the block each may hold.

// src: GUESS (confidence: low)
struct Shared_0043e0f0
{
    int m_iRefs;                               // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiFlags;                    // +0x04, 4: the data isn't ours, src: GUESS (confidence: low)
    void* m_pData;                             // +0x08, src: GUESS (confidence: low)
    int m_i0c;                                 // src: GUESS (confidence: low)
    void (*m_pfnCleanup)(Shared_0043e0f0*);  // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_0043e0f0
{
    Node_0043e0f0* m_pNext;      // src: GUESS (confidence: low)
    Node_0043e0f0* m_pPrev;      // src: GUESS (confidence: low)
    char m_pad08[0x38];
    void* m_pBlock;              // +0x40, src: GUESS (confidence: low)
    Shared_0043e0f0* m_pShared;  // +0x44, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b48c8c]
extern void (*g_pfnFree_00b48c8c)(void*);

// src: GUESS (confidence: low)
inline void Destroy_0043e0f0(Shared_0043e0f0* pShared)
{
    if (pShared->m_pfnCleanup != 0)
        pShared->m_pfnCleanup(pShared);
    if ((pShared->m_uiFlags & 4) == 0 && pShared->m_pData != 0)
        g_pfnFree_00b48c8c(pShared->m_pData);
    g_pfnFree_00b48c8c(pShared);
}

// src: GUESS (confidence: low) [0x0043e0f0]
void ClearList_0043e0f0(Node_0043e0f0* pList)
{
    while (pList->m_pNext != pList)
    {
        Node_0043e0f0* pNode = pList->m_pNext;
        pNode->m_pPrev->m_pNext = pNode->m_pNext;
        pNode->m_pNext->m_pPrev = pNode->m_pPrev;
        if (pNode->m_pShared != 0)
        {
            --pNode->m_pShared->m_iRefs;
            if (pNode->m_pShared->m_iRefs == 0)
                Destroy_0043e0f0(pNode->m_pShared);
        }
        if (pNode->m_pBlock != 0)
            g_pfnFree_00b48c8c(pNode->m_pBlock);
        g_pfnFree_00b48c8c(pNode);
    }
}
