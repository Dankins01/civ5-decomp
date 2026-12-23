// src: GUESS (confidence: low)
class List_0082a380 {
public:
    void RemoveAt(unsigned int uiIndex);
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;
    unsigned int m_bDeleted : 1;
    int m_ai0C[61];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_0082a380 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    List_0082a380* m_pkLists;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_0082a380 {
public:
    unsigned int Remove(unsigned int uiPosition);
private:
    void Merge(unsigned int uiList, int iNext);
    void Unlink(unsigned int uiList, int iNext);
    int m_ai00[2];  // src: GUESS (confidence: low)
    List_0082a380* m_pkLists;  // src: GUESS (confidence: low)
    int m_ai0C[5];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
unsigned int Map_0082a380::Remove(unsigned int uiPosition)
{
    unsigned int uiList = uiPosition >> 8;
    unsigned int uiIndex = uiPosition & 0xff;
    List_0082a380& kList = m_pkLists[uiList];
    kList.RemoveAt(uiIndex);
    --m_iCount;
    int iNext = kList.m_iNext;
    if (iNext != 0xfffffff && kList.m_uiCount < 30)
        Merge(uiList, iNext);
    if (uiIndex < kList.m_uiCount)
        return uiPosition;
    if (uiIndex == 0)
        Unlink(uiList, m_pkLists[uiList].m_iNext);
    if (iNext == 0xfffffff)
        return 0xfffffff;
    return iNext << 8;
}
