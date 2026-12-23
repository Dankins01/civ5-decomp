// Frees the block that each entry of a pooled list holds, then removes all the entries.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
struct PoolNode_007af800
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;
    // src: GUESS (confidence: low)
    void* m_pData;
};

enum { INVALID_INDEX_007af800 = 0x0fffffff };

// src: GUESS (confidence: low)
struct PooledList_007af800
{
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;
    // src: GUESS (confidence: low)
    int m_iNumAllocated;
    // src: GUESS (confidence: low)
    PoolNode_007af800* m_pNodes;
    // src: GUESS (confidence: low)
    int m_i0C;
    // src: GUESS (confidence: low)
    int m_i10;
    // src: GUESS (confidence: low)
    int m_iCount;
    // src: GUESS (confidence: low)
    unsigned int m_uiHead;
    // src: GUESS (confidence: low)
    unsigned int m_uiTail;

    // src: GUESS (confidence: low) [0x007af800]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low)
    PoolNode_007af800& Node(unsigned int uiIndex) const { return m_pNodes[uiIndex]; }
    // src: GUESS (confidence: low)
    void* Data(unsigned int uiIndex) const { return m_pNodes[uiIndex].m_pData; }
    // src: GUESS (confidence: low)
    unsigned int Next(unsigned int uiIndex) const
    {
        if (uiIndex == INVALID_INDEX_007af800)
            return m_uiHead;
        return m_pNodes[uiIndex].m_uiNext;
    }
};

// src: GUESS (confidence: low) [0x006cd7f0]
void __stdcall FreeEntries_006cd7f0(PooledList_007af800* pList)
{
    for (unsigned int i = pList->m_uiHead; i != INVALID_INDEX_007af800; i = pList->Next(i))
        FStringFree(pList->Data(i));
    pList->Erase(pList->m_uiHead, INVALID_INDEX_007af800);
}
