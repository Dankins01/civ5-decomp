// FireWorks FFastList push_back (FFastList.h, FCustomList with its allocator as a member) for an
// 8-byte value: takes a node for the value from the allocator (FFastAllocator::Alloc,
// 0x005cdb90), makes it the new last node and links it in after the old last one (InsertAfter,
// 0x005ccf90). Returns the node's index.

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID,
          class BASE_ALLOC = typename BaseVector<T, bPODType>::FDefaultFastVectorAllocator>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& x);

    // Its vector, first free slot and count; not used here.
    // src: GUESS (confidence: low)
    unsigned char m_aState[0x14];
};

// The 8-byte value the list holds.
// src: GUESS (confidence: low)
struct Value_005d1070
{
    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
};

// A list node as f_005cdb90.cpp has it: next index, previous index with the valid flag, value.
// src: GUESS (confidence: low)
struct Elem_005cd530
{
    // A node for a value; the links are set when it is put in the list.
    explicit Elem_005cd530(const Value_005d1070& kValue) : m_kValue(kValue) {}

    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;
    // src: GUESS (confidence: low)
    Value_005d1070 m_kValue;
};

// The list linking of f_005ccf90.cpp; only its method is used here.
// src: GUESS (confidence: low)
class NodeList_005ccf90
{
public:
    // src: GUESS (confidence: low) [0x005ccf90]
    void InsertAfter(unsigned int uiNode, unsigned int uiAfter);
};

// FFastList.h's FFastList::push_back and FCustomList_Core's push_back in one class.
// src: SDK
template <class T, class NODE, class T_ALLOCATOR>
class FCustomList : public NodeList_005ccf90
{
public:
    // src: SDK
    static const unsigned int ANCHOR_NODE_INDEX = 0x0fffffff;

    // Pushes a new element to the back of the list and returns its index.
    // src: SDK
    unsigned int push_back(const T& x)
    {
        unsigned int uiNewIndex = m_kAllocator.Alloc(NODE(x));
        push_back_existing(uiNewIndex);
        return uiNewIndex;
    }

    // Pushes an already-allocated element to the back of the list.
    // src: SDK
    void push_back_existing(unsigned int uiNewIndex)
    {
        unsigned int uiOldLast = m_uiLast;
        m_uiLast = uiNewIndex;
        m_uiSize++;
        if (m_uiFirst == ANCHOR_NODE_INDEX)
            m_uiFirst = m_uiLast;
        InsertAfter(m_uiLast, uiOldLast);
    }

    // src: SDK
    T_ALLOCATOR m_kAllocator;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    unsigned int m_uiFirst;
    // src: SDK
    unsigned int m_uiLast;
};

// src: SDK [0x005d1070]
template unsigned int
    FCustomList<Value_005d1070, Elem_005cd530, FFastAllocator<Elem_005cd530, false, 0x15, 0x0> >::
        push_back(const Value_005d1070&);
