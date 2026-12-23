template <class T, bool bPODType> class BaseVector
{
public:
    struct FDefaultFastVectorAllocator;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          // src: GUESS (confidence: low)
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
// src: GUESS (confidence: low)
class FFastAllocator
{
public:
    unsigned int Alloc(const T& x);

    // Its vector, first free slot and count; not used here.
    unsigned char m_aState[0x14];  // src: GUESS (confidence: low)
};

// The 8-byte value the list holds.
// src: GUESS (confidence: low)
struct Value_005d10c0
{
    Value_005d10c0(const Value_005d10c0& kOther)
    {
        m_i8 = kOther.m_i8;
        m_i4 = kOther.m_i4;
    }
    int m_i0;  // src: GUESS (confidence: low)
    int m_i4;  // src: GUESS (confidence: low)
    int m_i8;  // src: GUESS (confidence: low)
};

// A list node as f_005cdb90.cpp has it: next index, previous index with the valid flag, value.
// src: GUESS (confidence: low)
struct Node_005d10c0
{
    // A node for a value; the links are set when it is put in the list.
    explicit Node_005d10c0(const Value_005d10c0& kValue) : m_kValue(kValue) {}

    unsigned int m_uiNext;  // src: GUESS (confidence: low)
    unsigned int m_uiPrev;  // src: GUESS (confidence: low)
    Value_005d10c0 m_kValue;  // src: GUESS (confidence: low)
};

// The list linking of f_005ccf90.cpp; only its method is used here.
// src: GUESS (confidence: low)
class Links_005d10c0
{
public:
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);
};

// FFastList.h's FFastList::push_back and FCustomList_Core's push_back in one class.
template <class T, class NODE, class T_ALLOCATOR>
// src: GUESS (confidence: low)
class FCustomList : public Links_005d10c0
{
public:
    static const unsigned int ANCHOR_NODE_INDEX = 0x0fffffff;

    // Pushes a new element to the back of the list and returns its index.
    unsigned int push_back(const T& x)
    {
        unsigned int uiNewIndex = m_kAllocator.Alloc(NODE(x));
        push_back_existing(uiNewIndex);
        return uiNewIndex;
    }

    // Pushes an already-allocated element to the back of the list.
    void push_back_existing(unsigned int uiNewIndex)
    {
        unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNewIndex;
        m_uiSize++;
        if (m_uiFirst == ANCHOR_NODE_INDEX)
            m_uiFirst = m_uiLast;
        InsertAfter(m_uiLast, uiOldLast);
    }

    T_ALLOCATOR m_kAllocator;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiFirst;  // src: GUESS (confidence: low)
    unsigned int m_uiLast;  // src: GUESS (confidence: low)
};

template unsigned int
    FCustomList<Value_005d10c0, Node_005d10c0, FFastAllocator<Node_005d10c0, false, 0x15, 0x0> >::
        push_back(const Value_005d10c0&);
