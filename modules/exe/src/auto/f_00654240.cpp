// FireWorks FCustomList_Core<T, ALLOC, FCustomList_Tail_Member<ALLOC>>::InsertAfter
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h) for a list of 0xc98-byte nodes whose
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
struct Item_00654240
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[0x324];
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
    // Links node i in straight after node j. With j the anchor, i gets no neighbours.
    // src: SDK
    void InsertAfter(unsigned int i, unsigned int j)
    {
        T* pNew = &get_allocator()[i];
        if (j == ANCHOR_NODE_INDEX)
        {
            pNew->LIST_SetNext(ANCHOR_NODE_INDEX);
            pNew->LIST_SetPrev(ANCHOR_NODE_INDEX);
            return;
        }

        T* pBefore = &get_allocator()[j];
        const unsigned int uiAfter = pBefore->LIST_GetNext();
        pNew->LIST_SetPrev(j);
        pNew->LIST_SetNext(uiAfter);
        if (uiAfter != ANCHOR_NODE_INDEX)
            get_allocator()[uiAfter].LIST_SetPrev(i);
        pBefore->LIST_SetNext(i);
    }

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_00654240> Node_00654240;
typedef FFastAllocator<Node_00654240, false> Alloc_00654240;

// Instantiation at 0x00654240.
template void FCustomList_Core<Node_00654240, Alloc_00654240, FCustomList_Tail_Member<Alloc_00654240> >::InsertAfter(
    unsigned int, unsigned int);
