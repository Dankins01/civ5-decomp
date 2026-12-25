// c5d-cflags: -/EHsc -/GL
// Moves everything from the next list of a map to the end of this one, if it fits in, and takes the empty list out.

// src: GUESS (confidence: low)
class PooledList_00829950
{
public:
    // src: GUESS (confidence: low) [0x00829950]
    void Erase(unsigned int uiFrom, unsigned int uiTo);
};
// src: GUESS (confidence: low)
class List_0082a380
{
public:
    // src: GUESS (confidence: low)
    __forceinline void Insert(unsigned int uiIndex, const int& iValue)
    {
        for (unsigned int ui = m_uiCount; ui > uiIndex; --ui)
            m_aiItems[ui] = m_aiItems[ui - 1];
        ++m_uiCount;
        m_aiItems[uiIndex] = iValue;
    }

    int m_iPrevious;             // src: GUESS (confidence: low)
    int m_iNext;                 // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    int m_aiItems[61];           // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0082a380
{
private:
    // src: GUESS (confidence: low) [0x0082a2b0]
    void Merge(unsigned int uiList, unsigned int iNext);

    int m_ai00[2];             // src: GUESS (confidence: low)
    List_0082a380* m_pkLists;  // src: GUESS (confidence: low)
    int m_ai0C[5];             // src: GUESS (confidence: low)
    int m_iCount;              // src: GUESS (confidence: low)
};
void Map_0082a380::Merge(unsigned int uiList, unsigned int iNext)
{
    List_0082a380* pLists = m_pkLists;
    List_0082a380& kNext = pLists[iNext];
    List_0082a380& kList = pLists[uiList];
    if (kList.m_uiCount + kNext.m_uiCount < 61)
    {
        for (unsigned int ui = 0; ui < kNext.m_uiCount; ++ui)
            kList.Insert(kList.m_uiCount, kNext.m_aiItems[ui]);
        ((PooledList_00829950*)this)->Erase(iNext, m_pkLists[iNext].m_iNext);
    }
}
