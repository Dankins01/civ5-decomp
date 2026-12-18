// Gives each of the region's pool entries back to the pool's free list and clears the ids.

// src: GUESS (confidence: low)
struct Box_005962a0
{
    // src: GUESS (confidence: low)
    float minX;
    // src: GUESS (confidence: low)
    float minY;
    // src: GUESS (confidence: low)
    float maxX;
    // src: GUESS (confidence: low)
    float maxY;
};

// One of the pool's 2000 entries (0x34 bytes).
// src: GUESS (confidence: low)
struct PoolEntry_0059b7c0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    char m_pad08[0x28];
    // src: GUESS (confidence: low)
    int m_iNextFree;
};

// src: GUESS (confidence: low)
struct EntryPool_0059b7c0
{
    // src: GUESS (confidence: low)
    PoolEntry_0059b7c0* m_pEntries;
    // src: GUESS (confidence: low)
    int m_i04;
    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    unsigned int m_uiFreeHead;

    // src: GUESS (confidence: low)
    PoolEntry_0059b7c0* GetEntry(unsigned int uiId) const
    {
        if (uiId > 0x7cf)
            return 0;
        return &m_pEntries[uiId];
    }
};

// src: GUESS (confidence: low)
class Region_005962a0
{
public:
    // src: GUESS (confidence: low) [0x0059b8d0]
    void ReleaseEntries(EntryPool_0059b7c0* pPool);

    // src: GUESS (confidence: low)
    bool m_outside;
    // src: GUESS (confidence: low)
    Box_005962a0 m_box;
    // src: GUESS (confidence: low)
    char m_pad14[0x8];
    // src: GUESS (confidence: low)
    int m_iHandle;
    // src: GUESS (confidence: low)
    char m_pad20[0x20];
    // src: GUESS (confidence: low)
    unsigned int* m_puiIds;
    // src: GUESS (confidence: low)
    unsigned int m_uiIdCount;
};

void Region_005962a0::ReleaseEntries(EntryPool_0059b7c0* pPool)
{
    unsigned int uiCount = m_uiIdCount;
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        unsigned int uiId = m_puiIds[i];
        if (uiId <= 0x7cf)
        {
            pPool->m_pEntries[uiId].m_iNextFree = pPool->m_uiFreeHead;
            pPool->m_uiFreeHead = uiId;
        }
        m_puiIds[i] = 0;
    }
    m_uiIdCount = 0;
}
