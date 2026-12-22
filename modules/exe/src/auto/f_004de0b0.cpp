// FireWorks FCustomList push_back (FFastList.h, FCustomList_Core with the allocator held by
// pointer): takes a slot for a copy of the node from the shared allocator (FFastAllocator::Alloc,
// 0x004ddaa0), makes it the new last node and links it in after the old last one (InsertAfter,
// 0x004daf20). Returns the node's index.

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
};

// The 208-byte node of f_004ddaa0.cpp; only passed on here.
// src: GUESS (confidence: low)
struct Elem_004db190;

// The list linking of f_004daf20.cpp; only its method is used here.
// src: GUESS (confidence: low)
struct LinkedList_004daf20
{
    // src: GUESS (confidence: low) [0x004daf20]
    void InsertAfter(int iIndex, int iAfter);
};

// FFastList.h's FCustomList with the allocator held by pointer (bReferenceToAlloc).
// src: SDK
template <class T, class T_ALLOCATOR, bool bReferenceToAlloc>
class FCustomList : public LinkedList_004daf20
{
public:
    // src: SDK
    static const unsigned int ANCHOR_NODE_INDEX = 0x0fffffff;

    // Pushes a new element to the back of the list and returns its index.
    // src: SDK
    unsigned int push_back(const T& x)
    {
        unsigned int uiNewIndex = m_pAlloc->Alloc(x);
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
    T_ALLOCATOR* m_pAlloc;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    unsigned int m_uiFirst;
    // src: SDK
    unsigned int m_uiLast;
};

// src: SDK [0x004de0b0]
template unsigned int
    FCustomList<Elem_004db190, FFastAllocator<Elem_004db190, false, 0x37, 0x0>, true>::push_back(
        const Elem_004db190&);
