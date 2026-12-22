// c5d-cflags: -/GL
// Erases one node of a pooled list (as f_004dcb70.cpp, 24-byte nodes) through an iterator: removes
// the run from the node up to its next one and returns an iterator at that next node.

// src: GUESS (confidence: low)
struct PoolNode_004dcb70
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiNext;        // +0x00
    // src: GUESS (confidence: medium)
    unsigned int m_uiPrev : 31;   // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_bInUse : 1;
    int m_aiData[4];              // +0x08
};

struct PooledList_004dcb70;

// A position in a pooled list: the list and a node index.
// src: GUESS (confidence: low)
struct PooledIter_00656f00
{
    // src: GUESS (confidence: low)
    PooledList_004dcb70* m_pList;
    // src: GUESS (confidence: low)
    unsigned int m_uiIndex;
};

// src: GUESS (confidence: low)
struct PooledList_004dcb70
{
    // src: GUESS (confidence: medium)
    unsigned int m_uiFirstFree;     // +0x00
    // src: GUESS (confidence: medium)
    int m_iNumAllocated;            // +0x04
    // src: GUESS (confidence: medium)
    PoolNode_004dcb70* m_pNodes;    // +0x08

    // src: GUESS (confidence: medium) [0x004dcb70]
    void Erase(unsigned int uiFirst, unsigned int uiLast);
    // src: GUESS (confidence: low) [0x00656f00]
    PooledIter_00656f00 Erase(PooledIter_00656f00 kWhere);
};

PooledIter_00656f00 PooledList_004dcb70::Erase(PooledIter_00656f00 kWhere)
{
    const unsigned int uiNext = m_pNodes[kWhere.m_uiIndex].m_uiNext;
    Erase(kWhere.m_uiIndex, uiNext);
    PooledIter_00656f00 kResult;
    kResult.m_pList = this;
    kResult.m_uiIndex = uiNext;
    return kResult;
}
