// Clears the region's three counters, then gives its entries back to the pool.

// src: GUESS (confidence: low)
struct EntryPool_0059b7c0;

// src: GUESS (confidence: low)
struct Region_005962a0
{
    // src: GUESS (confidence: low) [0x0059b8d0]
    void ReleaseEntries(EntryPool_0059b7c0* pPool);
    // src: GUESS (confidence: low) [0x0059bb90]
    void Reset(EntryPool_0059b7c0* pPool);

    // src: GUESS (confidence: low)
    char m_pad00[0x14];
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    int m_i18;
    // src: GUESS (confidence: low)
    int m_i1c;
};

void Region_005962a0::Reset(EntryPool_0059b7c0* pPool)
{
    m_i14 = 0;
    m_i18 = 0;
    m_i1c = 0;
    ReleaseEntries(pPool);
}
