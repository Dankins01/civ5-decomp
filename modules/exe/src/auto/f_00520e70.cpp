// c5d-cflags: -/EHsc -/GL
// Adds a point to a line's list in front of another one, or at the end; splits a block that has no room left.
struct Pair8_0060ead0
{
    int m_a;  // src: GUESS (confidence: low)
    int m_b;  // src: GUESS (confidence: low)
};
class FixedPairArray_0060ead0
{
public:
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0() : m_uiPrevious(0xfffffff), m_uiNext(0xfffffff), m_uiCount(0),
        m_bDeleted(1) {}
    // src: GUESS (confidence: low) [0x0060ead0]
    bool InsertAt(const Pair8_0060ead0& value, unsigned int index);
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiCount; }

    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bDeleted : 1;  // src: GUESS (confidence: low)
    int m_ai0c[12];  // src: GUESS (confidence: low)
};
class Pool_00520500
{
public:
    // src: GUESS (confidence: low) [0x0051f300]
    unsigned int Alloc(const FixedPairArray_0060ead0& kBlock);

    int m_ai00[2];
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0& operator[](unsigned int ui) { return m_akBlocks[ui]; }

    FixedPairArray_0060ead0* m_akBlocks;  // src: GUESS (confidence: low)
};
class PoolHost_0067c0f0
{
public:
    // src: GUESS (confidence: low) [0x0051c7c0]
    void LinkNode_0067c0f0(int iNode, int iPrevious);
};
class List_0051d420
{
public:
    // src: GUESS (confidence: low) [0x00520500]
    FixedPairArray_0060ead0* Split(unsigned int uiList);
};
struct SlotPool_0051dcf0;
struct Handle_0051dcf0
{
    // src: GUESS (confidence: low) [0x0051dcf0]
    Handle_0051dcf0(unsigned int uiId, SlotPool_0051dcf0** ppPool);

    // src: GUESS (confidence: low)
    __forceinline unsigned int GetId() const { return (m_uiSlot << 8) | m_uiExtra; }

    SlotPool_0051dcf0** m_ppPool;  // src: GUESS (confidence: low)
    unsigned int m_uSerial;  // src: GUESS (confidence: low)
    unsigned int m_uiSlot;  // src: GUESS (confidence: low)
    unsigned int m_uiExtra;  // src: GUESS (confidence: low)
};
class Points_005203d0
{
public:
    // src: GUESS (confidence: low) [0x005203d0]
    unsigned int Add(const Pair8_0060ead0& kPoint);

    // src: GUESS (confidence: low) [0x00520e70]
    Handle_0051dcf0 Insert(Handle_0051dcf0 kPlace, const Pair8_0060ead0& kPoint);

private:
    Pool_00520500* m_pkPool;  // src: GUESS (confidence: low)
    int m_iBlocks;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};

Handle_0051dcf0 Points_005203d0::Insert(Handle_0051dcf0 kPlace, const Pair8_0060ead0& kPoint)
{
    unsigned int uiIndex = kPlace.m_uiExtra & 0xff;
    unsigned int uiBlock = ((kPlace.m_uiExtra >> 8) | kPlace.m_uiSlot) & 0xffffff;
    if (kPlace.m_uiSlot == 0xfffffff)
        return Handle_0051dcf0(Add(kPoint), (SlotPool_0051dcf0**)this);
    if (m_pkPool->m_akBlocks[uiBlock].size() < 6)
    {
        m_pkPool->m_akBlocks[uiBlock].InsertAt(kPoint, uiIndex);
    }
    else
    {
        FixedPairArray_0060ead0* pkNew = ((List_0051d420*)this)->Split(uiBlock);
        FixedPairArray_0060ead0& kOld = m_pkPool->m_akBlocks[uiBlock];
        if (uiIndex <= kOld.size())
        {
            kOld.InsertAt(kPoint, uiIndex);
        }
        else
        {
            uiBlock = kOld.m_uiNext;
            uiIndex -= kOld.size();
            pkNew->InsertAt(kPoint, uiIndex);
        }
    }
    ++m_iPoints;
    return Handle_0051dcf0((uiBlock << 8) | uiIndex, (SlotPool_0051dcf0**)this);
}
