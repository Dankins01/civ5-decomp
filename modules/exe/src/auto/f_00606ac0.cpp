// src: GUESS (confidence: low)
class List_00606ac0 {
public:
    // src: GUESS (confidence: low) [0x0060ea80]
    void RemoveAt(unsigned int uiIndex);
    int m_iPrevious;  // src: GUESS (confidence: low)
    int m_iNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;
    unsigned int m_bDeleted : 1;
    int m_ai0C[60];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Pool_00606ac0 {
    int m_ai00[2];  // src: GUESS (confidence: low)
    List_00606ac0* m_pkLists;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Map_00606ac0 {
public:
    unsigned int Remove(unsigned int uiPosition);
private:
    // src: GUESS (confidence: low) [0x00605f20]
    void Merge(unsigned int uiList, int iNext);
    // src: GUESS (confidence: low) [0x005fdce0]
    void Unlink(unsigned int uiList, int iNext);
    Pool_00606ac0* m_pkPool;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00606ac0]
unsigned int Map_00606ac0::Remove(unsigned int uiPosition)
{
    unsigned int uiList = uiPosition >> 8;
    List_00606ac0& kList = m_pkPool->m_pkLists[uiList];
    unsigned int uiIndex = uiPosition & 0xff;
    kList.RemoveAt(uiIndex);
    --m_iCount;
    int iNext = kList.m_iNext;
    if (iNext != 0xfffffff && kList.m_uiCount < 14)
        Merge(uiList, iNext);
    if (uiIndex < kList.m_uiCount)
        return uiPosition;
    if (uiIndex == 0)
        Unlink(uiList, m_pkPool->m_pkLists[uiList].m_iNext);
    if (iNext == 0xfffffff)
        return 0xfffffff;
    return iNext << 8;
}
