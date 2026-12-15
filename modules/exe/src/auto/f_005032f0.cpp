// Removes a run of nodes from a doubly linked list whose 8-byte nodes live in a separate
// pooled array (indices instead of pointers). The same algorithm as PooledList_00618610,
// but the list refers to its pool through a pointer.

// src: GUESS (confidence: low)
struct PoolNode_005032f0
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiNext;          // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiPrev : 31;     // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;

    bool IsFree() const { return !m_bInUse; }
};

enum { INVALID_INDEX_005032f0 = 0x0fffffff };

// src: GUESS (confidence: low)
struct NodePool_005032f0
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiFirstFree;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iNumAllocated;            // +0x04
    // src: GUESS (confidence: medium)
    PoolNode_005032f0* m_pNodes;    // +0x08
};

// src: GUESS (confidence: low)
struct PooledList_005032f0
{
    // Removes the nodes from uiFirst up to (not including) uiLast.
    // src: GUESS (confidence: medium) [0x005032f0]
    void Erase(unsigned int uiFirst, unsigned int uiLast);

    // src: GUESS (confidence: medium)
    NodePool_005032f0* m_pPool;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iCount;                   // +0x04
    // src: GUESS (confidence: medium)
    unsigned int m_uiHead;          // +0x08
    // src: GUESS (confidence: medium)
    unsigned int m_uiTail;          // +0x0c
};

void PooledList_005032f0::Erase(unsigned int uiFirst, unsigned int uiLast)
{
    if (uiFirst == INVALID_INDEX_005032f0)
        return;

    if (uiFirst == m_uiHead)
        m_uiHead = uiLast;

    // From here on, uiFirst is the node before the run: where the backwards walk stops.
    uiFirst = m_pPool->m_pNodes[uiFirst].m_uiPrev;
    unsigned int uiIndex;
    if (uiLast == INVALID_INDEX_005032f0)
    {
        uiIndex = m_uiTail;
        m_uiTail = uiFirst;
    }
    else
    {
        uiIndex = m_pPool->m_pNodes[uiLast].m_uiPrev;
    }

    while (uiFirst != uiIndex)
    {
        PoolNode_005032f0& kNode = m_pPool->m_pNodes[uiIndex];
        unsigned int uiPrev = kNode.m_uiPrev;
        unsigned int uiNext = kNode.m_uiNext;
        if (uiNext != INVALID_INDEX_005032f0)
        {
            PoolNode_005032f0& kNext = m_pPool->m_pNodes[uiNext];
            kNext.m_uiPrev = uiPrev;
        }
        if (uiPrev != INVALID_INDEX_005032f0)
            m_pPool->m_pNodes[uiPrev].m_uiNext = uiNext;
        kNode.m_bInUse = 0;

        NodePool_005032f0* pPool = m_pPool;
        PoolNode_005032f0& kFree = pPool->m_pNodes[uiIndex];
        if (kFree.IsFree())
        {
            if (uiIndex < pPool->m_uiFirstFree)
            {
                kFree.m_uiNext = pPool->m_uiFirstFree;
                pPool->m_uiFirstFree = uiIndex;
            }
            else
            {
                PoolNode_005032f0& kFirstFree = pPool->m_pNodes[pPool->m_uiFirstFree];
                kFree.m_uiNext = kFirstFree.m_uiNext;
                kFirstFree.m_uiNext = uiIndex;
            }
            --pPool->m_iNumAllocated;
        }
        --m_iCount;
        uiIndex = uiPrev;
    }
}
