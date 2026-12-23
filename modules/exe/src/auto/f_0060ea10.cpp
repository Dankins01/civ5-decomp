// Gives an entry of a pool back to its free chain, which starts with the lowest free entry; false
// when the entry isn't marked as in use.

// src: GUESS (confidence: low)
struct PoolEntry_0060ea10
{
    bool IsUsed() const { return m_uUsed != 0; }

    // src: GUESS (confidence: low)
    unsigned int m_uNext : 31;
    // src: GUESS (confidence: low)
    unsigned int m_uUsed : 1;
    // src: GUESS (confidence: low)
    int m_ai04[15];
};

// src: GUESS (confidence: low)
class Pool_0060ea10
{
public:
    // src: GUESS (confidence: low) [0x0060ea10]
    bool Free(unsigned int uiEntry);

    // src: GUESS (confidence: low)
    unsigned int m_uiFirstFree;       // +0x00
    // src: GUESS (confidence: low)
    int m_iUsed;                      // +0x04
    // src: GUESS (confidence: low)
    PoolEntry_0060ea10* m_pkEntries;  // +0x08
};

bool Pool_0060ea10::Free(unsigned int uiEntry)
{
    PoolEntry_0060ea10& kEntry = m_pkEntries[uiEntry];
    if (!kEntry.IsUsed())
        return false;
    if (uiEntry < m_uiFirstFree)
    {
        kEntry.m_uNext = m_uiFirstFree;
        m_uiFirstFree = uiEntry;
    }
    else
    {
        PoolEntry_0060ea10& kFirst = m_pkEntries[m_uiFirstFree];
        kEntry.m_uNext = kFirst.m_uNext;
        kFirst.m_uNext = uiEntry;
    }
    --m_iUsed;
    return true;
}
