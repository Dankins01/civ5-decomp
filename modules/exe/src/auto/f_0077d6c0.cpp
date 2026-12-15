// FireWorks FCustomList_Core<T, ALLOC, FCustomList_Tail_Member<ALLOC>>::InsertBefore
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h) for a list of 16-byte nodes whose
// allocator is a member.

// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff

// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T& operator[](unsigned int uiIndex)
    {
        return m_pData[uiIndex];
    }
protected:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
};

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui)
    {
        return m_vec[ui];
    }
protected:
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType> m_vec;
};

// src: SDK
struct ListNode
{
    // src: SDK
    unsigned int uiNext;        // index of the following node
    // src: SDK
    unsigned uiPrev : 31;       // index of the preceding node
    // src: SDK
    unsigned bValid : 1;
};

// src: SDK
struct NullMultiListNodePolicy
{
    // src: SDK
    ListNode node;

    // src: SDK
    unsigned int LIST_GetNext() const
    {
        return node.uiNext;
    }
    // src: SDK
    unsigned int LIST_GetPrev() const
    {
        return node.uiPrev;
    }
    // src: SDK
    void LIST_SetNext(unsigned int uiIndex)
    {
        node.uiNext = uiIndex;
    }
    // src: SDK
    void LIST_SetPrev(unsigned int uiIndex)
    {
        node.uiPrev = uiIndex;
    }
};

// src: SDK
template <class T> struct MultiListNodePolicy : public NullMultiListNodePolicy
{
    T data;
};

// src: GUESS (confidence: low)
struct Item_0077d6c0
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[2];
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
protected:
    // src: SDK
    T_ALLOCATOR m_kAllocator;

public:
    // src: SDK
    T_ALLOCATOR& get_allocator()
    {
        return m_kAllocator;
    }
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    // Links node i in straight before node j. With j the anchor, i gets no neighbours.
    // src: SDK
    void InsertBefore(unsigned int i, unsigned int j)
    {
        T* pNew = &get_allocator()[i];
        if (j == ANCHOR_NODE_INDEX)
        {
            pNew->LIST_SetNext(ANCHOR_NODE_INDEX);
            pNew->LIST_SetPrev(ANCHOR_NODE_INDEX);
            return;
        }

        T* pAfter = &get_allocator()[j];
        const unsigned int uiBefore = pAfter->LIST_GetPrev();
        pNew->LIST_SetNext(j);
        pNew->LIST_SetPrev(uiBefore);
        if (uiBefore != ANCHOR_NODE_INDEX)
            get_allocator()[uiBefore].LIST_SetNext(i);
        pAfter->LIST_SetPrev(i);
    }

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_0077d6c0> Node_0077d6c0;
typedef FFastAllocator<Node_0077d6c0, false> Alloc_0077d6c0;

// Instantiation at 0x0077d6c0.
template void FCustomList_Core<Node_0077d6c0, Alloc_0077d6c0, FCustomList_Tail_Member<Alloc_0077d6c0> >::InsertBefore(
    unsigned int, unsigned int);
