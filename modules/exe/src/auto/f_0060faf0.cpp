// src: GUESS (confidence: low)
class List_0060faf0 {
public:
    // src: GUESS (confidence: low) [0x0060ea80]
    void RemoveAt(unsigned int uiIndex);
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;
    unsigned int m_bDeleted : 1;
    int m_ai0C[40];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0060faf0 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    List_0060faf0* m_pkLists;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0060faf0 {
public:
    unsigned int Remove(unsigned int uiPosition);
private:
    // src: GUESS (confidence: low) [0x0060f340]
    void Merge(unsigned int uiList, int iNext);
    // src: GUESS (confidence: low) [0x0060f120]
    void Unlink(unsigned int uiList, int iNext);
    Pool_0060faf0* m_pkPool;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0060faf0]
unsigned int Map_0060faf0::Remove(unsigned int uiPosition)
{
    unsigned int uiList = uiPosition >> 8;
    List_0060faf0& kList = m_pkPool->m_pkLists[uiList];
    unsigned int uiIndex = uiPosition & 0xff;
    kList.RemoveAt(uiIndex);
    --m_iCount;
    int iNext = kList.m_iNext;
    if (iNext != 0xfffffff && kList.m_uiCount < 9)
        Merge(uiList, iNext);
    if (uiIndex < kList.m_uiCount)
        return uiPosition;
    if (uiIndex == 0)
        Unlink(uiList, m_pkPool->m_pkLists[uiList].m_iNext);
    if (iNext == 0xfffffff)
        return 0xfffffff;
    return iNext << 8;
}
