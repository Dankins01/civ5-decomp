// Removes a run of nodes from a doubly linked list whose 0x100-byte nodes live in a pooled
// array (indices instead of pointers); the same algorithm as PooledList_00618610 with the
// links at the start of the node and a "free" bit at +8.

// src: GUESS (confidence: low)
struct PoolNode_00829950
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiPrev;          // +0x00: bits 0-30

    unsigned int GetPrev() const { return m_uiPrev & 0x7fffffff; }
    // src: GUESS (confidence: medium)
    unsigned int m_uiNext;          // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiFlags;         // +0x08: bit 31 = free
    char m_data[0x100 - 0xc];

    unsigned int IsFree() const { return m_uiFlags & 0x80000000; }
    void SetFree() { m_uiFlags |= 0x80000000; }
};

enum { INVALID_INDEX_00829950 = 0x0fffffff };

// src: GUESS (confidence: low)
struct PooledList_00829950
{
    // Removes the nodes from uiFirst up to (not including) uiLast.
    // src: GUESS (confidence: medium) [0x00829950]
    void Erase(unsigned int uiFirst, unsigned int uiLast);

    // src: GUESS (confidence: medium)
    unsigned int m_uiFirstFree;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iNumAllocated;            // +0x04
    // src: GUESS (confidence: medium)
    PoolNode_00829950* m_pNodes;    // +0x08
    char m_pad0C[8];
    // src: GUESS (confidence: medium)
    int m_iCount;                   // +0x14
    // src: GUESS (confidence: medium)
    unsigned int m_uiHead;          // +0x18
    // src: GUESS (confidence: medium)
    unsigned int m_uiTail;          // +0x1c
};

void PooledList_00829950::Erase(unsigned int uiFirst, unsigned int uiLast)
{
    if (uiFirst == INVALID_INDEX_00829950)
        return;

    if (uiFirst == m_uiHead)
        m_uiHead = uiLast;

    // From here on, uiFirst is the node before the run: where the backwards walk stops.
    uiFirst = m_pNodes[uiFirst].GetPrev();
    unsigned int uiIndex;
    if (uiLast == INVALID_INDEX_00829950)
    {
        uiIndex = m_uiTail;
        m_uiTail = uiFirst;
    }
    else
    {
        uiIndex = m_pNodes[uiLast].GetPrev();
    }

    while (uiFirst != uiIndex)
    {
        PoolNode_00829950& kNode = m_pNodes[uiIndex];
        unsigned int uiPrev = kNode.GetPrev();
        unsigned int uiNext = kNode.m_uiNext;
        if (uiNext != INVALID_INDEX_00829950)
            m_pNodes[uiNext].m_uiPrev = uiPrev;
        if (uiPrev != INVALID_INDEX_00829950)
            m_pNodes[uiPrev].m_uiNext = uiNext;
        kNode.SetFree();

        PoolNode_00829950& kFree = m_pNodes[uiIndex];
        if (kFree.IsFree())
        {
            if (uiIndex < m_uiFirstFree)
            {
                kFree.m_uiNext = m_uiFirstFree;
                m_uiFirstFree = uiIndex;
            }
            else
            {
                PoolNode_00829950& kFirstFree = m_pNodes[m_uiFirstFree];
                kFree.m_uiNext = kFirstFree.m_uiNext;
                kFirstFree.m_uiNext = uiIndex;
            }
            --m_iNumAllocated;
        }
        --m_iCount;
        uiIndex = uiPrev;
    }
}
