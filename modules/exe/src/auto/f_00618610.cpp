// Removes a run of nodes from a doubly linked list whose nodes live in a pooled array
// (indices instead of pointers). Each removed node is unlinked and, unless it is still
// marked as in use, put back on the pool's free list (kept sorted at its head).
// This copy is for 0x344-byte nodes; 0x007af800 (12-byte nodes) has the same code.

// src: GUESS (confidence: low)
struct PoolNode_00618610
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiNext;        // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiPrev : 31;   // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;
    char m_data[0x344 - 8];      // +0x08

    bool IsFree() const { return !m_bInUse; }
};

enum { INVALID_INDEX_00618610 = 0x0fffffff };

// src: GUESS (confidence: low)
struct PooledList_00618610
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiFirstFree;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iNumAllocated;            // +0x04
    // src: GUESS (confidence: medium)
    PoolNode_00618610* m_pNodes;    // +0x08
    int m_i0C;
    int m_i10;
    // src: GUESS (confidence: medium)
    int m_iCount;                   // +0x14
    // src: GUESS (confidence: medium)
    unsigned int m_uiHead;          // +0x18
    // src: GUESS (confidence: medium)
    unsigned int m_uiTail;          // +0x1c

    // Removes the nodes from uiFirst up to (not including) uiLast.
    // src: GUESS (confidence: medium) [0x00618610]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
};

void PooledList_00618610::Erase(unsigned int uiFirst, unsigned int uiLast)
{
    if (uiFirst == INVALID_INDEX_00618610)
        return;

    if (uiFirst == m_uiHead)
        m_uiHead = uiLast;

    // From here on, uiFirst is the node before the run: where the backwards walk stops.
    uiFirst = m_pNodes[uiFirst].m_uiPrev;
    unsigned int uiIndex;
    if (uiLast == INVALID_INDEX_00618610)
    {
        uiIndex = m_uiTail;
        m_uiTail = uiFirst;
    }
    else
    {
        uiIndex = m_pNodes[uiLast].m_uiPrev;
    }

    while (uiFirst != uiIndex)
    {
        PoolNode_00618610& kNode = m_pNodes[uiIndex];
        unsigned int uiPrev = kNode.m_uiPrev;
        unsigned int uiNext = kNode.m_uiNext;
        if (uiNext != INVALID_INDEX_00618610)
        {
            PoolNode_00618610& kNext = m_pNodes[uiNext];
            kNext.m_uiPrev = uiPrev;
        }
        if (uiPrev != INVALID_INDEX_00618610)
            m_pNodes[uiPrev].m_uiNext = uiNext;
        kNode.m_bInUse = 0;

        PoolNode_00618610& kFree = m_pNodes[uiIndex];
        if (kFree.IsFree())
        {
            if (uiIndex < m_uiFirstFree)
            {
                kFree.m_uiNext = m_uiFirstFree;
                m_uiFirstFree = uiIndex;
            }
            else
            {
                PoolNode_00618610& kFirstFree = m_pNodes[m_uiFirstFree];
                kFree.m_uiNext = kFirstFree.m_uiNext;
                kFirstFree.m_uiNext = uiIndex;
            }
            --m_iNumAllocated;
        }
        --m_iCount;
        uiIndex = uiPrev;
    }
}
