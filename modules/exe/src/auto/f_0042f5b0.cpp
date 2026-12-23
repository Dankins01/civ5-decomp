// c5d-cflags: -/GL
// Frees every node of a ring list inside an object, letting go of the shared buffer each may hold.

// src: GUESS (confidence: low)
struct Shared_0042f5b0
{
    int m_iRefs;                               // +0x00, src: GUESS (confidence: low)
    unsigned int m_uiFlags;                    // +0x04, 4: the data isn't ours, src: GUESS (confidence: low)
    void* m_pData;                             // +0x08, src: GUESS (confidence: low)
    int m_i0c;                                 // src: GUESS (confidence: low)
    void (*m_pfnCleanup)(Shared_0042f5b0*);  // +0x10, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Node_0042f5b0
{
    Node_0042f5b0* m_pNext;      // src: GUESS (confidence: low)
    Node_0042f5b0* m_pPrev;      // src: GUESS (confidence: low)
    char m_pad08[0x44];
    Shared_0042f5b0* m_pShared;  // +0x4c, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00b48c8c]
extern void (*g_pfnFree_00b48c8c)(void*);

// src: GUESS (confidence: low)
inline void Destroy_0042f5b0(Shared_0042f5b0* pShared)
{
    if (pShared->m_pfnCleanup != 0)
        pShared->m_pfnCleanup(pShared);
    if ((pShared->m_uiFlags & 4) == 0 && pShared->m_pData != 0)
        g_pfnFree_00b48c8c(pShared->m_pData);
    g_pfnFree_00b48c8c(pShared);
}

// src: GUESS (confidence: low)
struct Owner_0042f5b0
{
    char m_pad00[0xb4];
    Node_0042f5b0 m_kList;  // +0xb4, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x0042f5b0]
void ClearList_0042f5b0(Owner_0042f5b0* pOwner)
{
    Node_0042f5b0* pList = &pOwner->m_kList;
    while (pList->m_pNext != pList)
    {
        Node_0042f5b0* pNode = pList->m_pNext;
        pNode->m_pPrev->m_pNext = pNode->m_pNext;
        pNode->m_pNext->m_pPrev = pNode->m_pPrev;
        if (pNode->m_pShared != 0)
        {
            --pNode->m_pShared->m_iRefs;
            if (pNode->m_pShared->m_iRefs == 0)
                Destroy_0042f5b0(pNode->m_pShared);
        }
        g_pfnFree_00b48c8c(pNode);
    }
}
