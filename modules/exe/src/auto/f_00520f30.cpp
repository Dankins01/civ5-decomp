// c5d-cflags: -/EHsc -/GL
// Adds a point at the front of a line's list, in its first block; makes room by splitting the block when it's full. Gives the point's number.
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
class Points_005203d0
{
public:
    // src: GUESS (confidence: low) [0x00520f30]
    unsigned int AddFirst(const Pair8_0060ead0& kPoint);

private:
    // src: GUESS (confidence: low)
    __forceinline FixedPairArray_0060ead0& Block(const unsigned int& ui) { return (*m_pkPool)[ui]; }
    // src: GUESS (confidence: low)
    __forceinline unsigned int PushBlock(const FixedPairArray_0060ead0& kBlock)
    {
        const unsigned int uiNode = m_pkPool->Alloc(kBlock);
        ++m_iBlocks;
        const unsigned int uiPrevious = m_uiLast;
        m_uiLast = uiNode;
        if (m_uiFirst == 0xfffffff)
            m_uiFirst = uiNode;
        ((PoolHost_0067c0f0*)this)->LinkNode_0067c0f0(uiNode, uiPrevious);
        return uiNode;
    }

    Pool_00520500* m_pkPool;  // src: GUESS (confidence: low)
    int m_iBlocks;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    int m_iPoints;  // src: GUESS (confidence: low)
};

unsigned int Points_005203d0::AddFirst(const Pair8_0060ead0& kPoint)
{
    if (m_iPoints == 0)
    {
        PushBlock(FixedPairArray_0060ead0());
        Block(m_uiLast).InsertAt(kPoint, 0);
    }
    else
    {
        const unsigned int uiFirst = m_uiFirst;
        FixedPairArray_0060ead0& kFirst = m_pkPool->m_akBlocks[uiFirst];
        if (kFirst.size() < 6)
        {
            kFirst.InsertAt(kPoint, 0);
        }
        else
        {
            ((List_0051d420*)this)->Split(uiFirst);
            m_pkPool->m_akBlocks[uiFirst].InsertAt(kPoint, 0);
        }
    }
    ++m_iPoints;
    if (m_iPoints == 0)
        return 0xfffffff;
    return m_uiFirst << 8;
}
