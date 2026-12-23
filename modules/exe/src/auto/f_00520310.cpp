// src: GUESS (confidence: low)
class List_00520310 {
public:
    void RemoveAt(unsigned int uiIndex);
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;
    unsigned int m_bDeleted : 1;
    int m_ai0C[12];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00520310 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    List_00520310* m_pkLists;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_00520310 {
public:
    unsigned int Remove(unsigned int uiPosition);
private:
    void Merge(unsigned int uiList, int iNext);
    void Unlink(unsigned int uiList, int iNext);
    Pool_00520310* m_pkPool;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
unsigned int Map_00520310::Remove(unsigned int uiPosition)
{
    unsigned int uiList = uiPosition >> 8;
    unsigned int uiIndex = uiPosition & 0xff;
    List_00520310& kList = m_pkPool->m_pkLists[uiList];
    kList.RemoveAt(uiIndex);
    --m_iCount;
    int iNext = kList.m_iNext;
    if (iNext != 0xfffffff && kList.m_uiCount < 2)
        Merge(uiList, iNext);
    if (uiIndex < kList.m_uiCount)
        return uiPosition;
    if (uiIndex == 0)
        Unlink(uiList, m_pkPool->m_pkLists[uiList].m_iNext);
    if (iNext == 0xfffffff)
        return 0xfffffff;
    return iNext << 8;
}
