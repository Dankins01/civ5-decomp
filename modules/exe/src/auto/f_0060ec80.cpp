// c5d-cflags: -/EHsc -/GL
// Takes a stretch of entries out of a linked list, from one entry up to (but not including) another, and gives them back
// to the pool, last first.
// src: GUESS (confidence: low)
struct PoolEntry_0060ea10
{
    // src: GUESS (confidence: low)
    __forceinline void SetPrev(unsigned int u) { m_uPrev = u; }
    // src: GUESS (confidence: low)
    __forceinline void SetNext(unsigned int u) { m_uNext = u; }
    unsigned int m_uNext : 31;  // src: GUESS (confidence: low)
    unsigned int m_uUsed : 1;   // src: GUESS (confidence: low)
    unsigned int m_uPrev : 31;  // src: GUESS (confidence: low)
    unsigned int m_uFlag : 1;   // src: GUESS (confidence: low)
    int m_ai08[14];             // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_0060ea10
{
public:
    // src: GUESS (confidence: low) [0x0060ea10]
    bool Free(unsigned int uiEntry);
    // src: GUESS (confidence: low)
    __forceinline PoolEntry_0060ea10& operator[](unsigned int i) { return m_pkEntries[i]; }

    unsigned int m_uiFirstFree;       // src: GUESS (confidence: low)
    int m_iUsed;                      // src: GUESS (confidence: low)
    PoolEntry_0060ea10* m_pkEntries;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class List_0060ec80
{
public:
    // src: GUESS (confidence: low)
    enum { NONE = 0xfffffff };
    // src: GUESS (confidence: low) [0x0060ec80]
    void Erase(unsigned int uiFirst, unsigned int uiEnd);

    Pool_0060ea10* m_pkPool;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;   // src: GUESS (confidence: low)
    unsigned int m_uiLast;    // src: GUESS (confidence: low)
};

void List_0060ec80::Erase(unsigned int uiFirst, unsigned int uiEnd)
{
    if (uiFirst == NONE)
        return;
    if (uiFirst == m_uiFirst)
        m_uiFirst = uiEnd;
    const unsigned int uiBefore = (*m_pkPool)[uiFirst].m_uPrev;
    unsigned int uiEntry;
    if (uiEnd == NONE)
    {
        uiEntry = m_uiLast;
        m_uiLast = uiBefore;
    }
    else
    {
        uiEntry = (*m_pkPool)[uiEnd].m_uPrev;
    }
    while (uiBefore != uiEntry)
    {
        const PoolEntry_0060ea10& kEntry = (*m_pkPool)[uiEntry];
        const unsigned int uiNext = kEntry.m_uNext;
        const unsigned int uiPrev = kEntry.m_uPrev;
        if (uiNext != NONE)
            (*m_pkPool)[uiNext].SetPrev(uiPrev);
        if (uiPrev != NONE)
            (*m_pkPool)[uiPrev].SetNext(uiNext);
        m_pkPool->Free(uiEntry);
        --m_uiSize;
        uiEntry = uiPrev;
    }
}
