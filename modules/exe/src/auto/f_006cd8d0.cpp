// FireWorks FFastList push_back (FFastList.h, FCustomList with its allocator as a member): takes a
// node for the value from the allocator (FFastAllocator::Alloc, 0x007772f0), makes it the new
// last node and links it in after the old last one (InsertAfter, 0x00776ab0). Returns the
// node's index.

// FFastVector.h: only its members are needed here.
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// FFastAllocator.h: hands out slots of a vector, reusing freed ones (Alloc is out of line).
// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastAllocator
{
public:
    // src: SDK
    unsigned int Alloc(const T& kValue);

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType, AllocPool, nSubID> m_vec;
};

// A list node as f_007772f0.cpp has it: next index, previous index with the valid flag, value.
// src: GUESS (confidence: low)
struct Elem_00776c90
{
    // A node for a value; the links are set when it is put in the list.
    explicit Elem_00776c90(const int& iValue) : m_i2(iValue) {}

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i1;
    // src: GUESS (confidence: low)
    int m_i2;
};

// The list linking shared by these lists (f_00776ab0.cpp); only its method is used here.
// src: GUESS (confidence: medium)
struct List12_00776ab0
{
    // src: GUESS (confidence: medium) [0x00776ab0]
    void InsertAfter(unsigned int idx, unsigned int prev);
};

// FFastList.h's FCustomList, with the allocator as a member.
// src: SDK
template <class T, class NODE, class T_ALLOCATOR>
class FCustomList : public List12_00776ab0
{
public:
    // src: SDK
    static const unsigned int ANCHOR_NODE_INDEX = 0x0fffffff;

    // Pushes a new element to the back of the list and returns its node's index.
    // src: SDK
    unsigned int push_back(const T& x)
    {
        unsigned int uiNewIndex = m_kAllocator.Alloc(NODE(x));
        push_back_existing(uiNewIndex);
        return uiNewIndex;
    }

    // Pushes an already-allocated node to the back of the list.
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

// src: SDK [0x006cd8d0]
template unsigned int
    FCustomList<int, Elem_00776c90, FFastAllocator<Elem_00776c90, false, 0x15, 0> >::push_back(
        const int&);
