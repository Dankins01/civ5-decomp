// c5d-cflags: -/EHsc -/GL
// Moves the second half of a full array into a new one behind it, and returns the new one.
enum { NO_NODE_0082a760 = 0xfffffff, NODE_SIZE_0082a760 = 61 };

class FixedArray_00823d60
{
public:
    // src: GUESS (confidence: low) [0x00823d60]
    bool Insert(const int& iValue, unsigned int uiIndex);
    // The body of Insert, for the loop below.
    // src: GUESS (confidence: low)
    __forceinline void InsertInline(const int& iValue, unsigned int uiIndex)
    {
        for (unsigned int i = m_uiCount; i > uiIndex; --i)
            m_aiValues[i] = m_aiValues[i - 1];
        ++m_uiCount;
        m_aiValues[uiIndex] = iValue;
    }
    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int uiIndex)
    {
        --m_uiCount;
        for (unsigned int i = uiIndex; i <= m_uiCount; ++i)
            m_aiValues[i] = m_aiValues[i + 1];
    }

    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCount : 31;  // src: GUESS (confidence: low)
    unsigned int m_bFlag : 1;  // src: GUESS (confidence: low)
    int m_aiValues[NODE_SIZE_0082a760];  // src: GUESS (confidence: low)
};

// An empty array, as a new node starts.
struct Elem_00828fa0
{
    // src: GUESS (confidence: low)
    Elem_00828fa0() : m_uiPrevious(NO_NODE_0082a760), m_uiNext(NO_NODE_0082a760), m_uiCountAndFlag(0x80000000) {}

    unsigned int m_uiPrevious;  // src: GUESS (confidence: low)
    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiCountAndFlag;  // src: GUESS (confidence: low)
    int m_aiValues[NODE_SIZE_0082a760];  // src: GUESS (confidence: low)
};

template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;
};

template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // Hands out a slot with a copy of the element in it.
    // src: GUESS (confidence: low)
    unsigned int Alloc(const T& x);
};

class List_00829f40
{
public:
    // src: GUESS (confidence: low) [0x00829f40]
    void Insert(int iUnused, int iBefore, int iNode);
};

struct Pool_00829ef0
{
    // src: GUESS (confidence: low) [0x0082a760]
    FixedArray_00823d60* Split(unsigned int uiNode);

    int m_ai00[2];
    FixedArray_00823d60* m_pkNodes;  // src: GUESS (confidence: low)
    int m_ai0c[2];
    int m_iNodes;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
};

FixedArray_00823d60* Pool_00829ef0::Split(unsigned int uiNode)
{
    const unsigned int uiNext = uiNode == NO_NODE_0082a760 ? m_uiFirst : m_pkNodes[uiNode].m_uiNext;
    const unsigned int uiNew = ((FFastAllocator<Elem_00828fa0, true, 9, 0>*)this)->Alloc(Elem_00828fa0());
    ((List_00829f40*)this)->Insert((int)this, uiNext, uiNew);
    FixedArray_00823d60* pkNew = &m_pkNodes[uiNew];
    FixedArray_00823d60* pkOld = &m_pkNodes[uiNode];
    for (unsigned int i = NODE_SIZE_0082a760 / 2; i < NODE_SIZE_0082a760; ++i)
        pkNew->InsertInline(pkOld->m_aiValues[i], i - NODE_SIZE_0082a760 / 2);
    for (unsigned int i = NODE_SIZE_0082a760 - 1; i >= NODE_SIZE_0082a760 / 2; --i)
        pkOld->Remove(i);
    return pkNew;
}
