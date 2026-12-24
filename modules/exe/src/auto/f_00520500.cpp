// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Splits a full list of the map in two: a new one after it gets the second half of its items.

// src: GUESS (confidence: low)
struct Pair8_0060ead0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class FixedPairArray_0060ead0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0() : m_00(0xfffffff), m_04(0xfffffff), m_count(0), m_flag(1) {}
    // src: GUESS (confidence: medium) [0x0060ead0]
    bool InsertAt(const Pair8_0060ead0& value, unsigned int index);
    // src: GUESS (confidence: low)
    __forceinline void RemoveAt(unsigned int index)
    {
        --m_count;
        for (unsigned int i = index; i <= m_count; ++i)
            m_items[i] = m_items[i + 1];
    }
    int m_00;                   // src: GUESS (confidence: low)
    int m_04;                   // src: GUESS (confidence: low)
    unsigned int m_count : 31;  // src: GUESS (confidence: low)
    unsigned int m_flag : 1;    // src: GUESS (confidence: low)
    Pair8_0060ead0 m_items[6];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Pool_00520500
{
public:
    // src: SDK [0x0051f300]
    unsigned int Alloc(const FixedPairArray_0060ead0& kList);
    int m_ai00[2];
    FixedPairArray_0060ead0* m_pLists;  // +0x08, src: GUESS (confidence: low)
};
// src: SDK
class List_0051d420
{
public:
    // src: SDK
    struct iterator
    {
        // src: SDK
        __forceinline iterator(unsigned int uiPos, List_0051d420* pList) : m_pFastList(pList), m_uiCurrPos(uiPos) {}
        List_0051d420* m_pFastList;  // src: SDK
        unsigned int m_uiCurrPos;    // src: SDK
    };
    // src: SDK [0x0051d420]
    void insert_existing(iterator it, unsigned int uiNewIndex);
    // src: SDK
    __forceinline unsigned int insert(iterator it, const FixedPairArray_0060ead0& kList)
    {
        unsigned int uiNew = m_pPool->Alloc(kList);
        insert_existing(it, uiNew);
        return uiNew;
    }
    // src: GUESS (confidence: low) [0x00520500]
    FixedPairArray_0060ead0* Split(unsigned int uiList);
    Pool_00520500* m_pPool;                  // src: GUESS (confidence: low)
    unsigned int m_uiSize, m_uiFirst, m_uiLast;  // src: SDK
};

FixedPairArray_0060ead0* List_0051d420::Split(unsigned int uiList)
{
    unsigned int uiAt = uiList == 0xfffffff ? m_uiFirst : m_pPool->m_pLists[uiList].m_04;
    unsigned int uiNew = insert(iterator(uiAt, this), FixedPairArray_0060ead0());
    FixedPairArray_0060ead0& kNew = m_pPool->m_pLists[uiNew];
    FixedPairArray_0060ead0& kOld = m_pPool->m_pLists[uiList];
    unsigned int i;
    for (i = 3; i < 6; ++i)
        kNew.InsertAt(kOld.m_items[i], i - 3);
    for (--i; i >= 3; --i)
        kOld.RemoveAt(i);
    return &kNew;
}
