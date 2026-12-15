// FireWorks FCustomList_Core<T, ALLOC, FCustomList_Tail_Pointer<ALLOC>>::UnLink
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h) for a list of 0x380-byte nodes whose
// allocator is held by pointer: takes a run of nodes out of the list, last to first, and hands each one
// back to the allocator's free chain.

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

    // Puts a node marked deleted at the head of the free chain if it comes before the current
    // head, otherwise straight after the head. Answers whether it was freed.
    // src: SDK
    bool FreeIfDeleted(unsigned int uiIndex)
    {
        T& kElement = m_vec[uiIndex];
        if (!kElement.ALLOC_GetDeleted())
            return false;

        if (uiIndex < m_uiFirstEmpty)
        {
            kElement.ALLOC_SetNext(m_uiFirstEmpty);
            m_uiFirstEmpty = uiIndex;
        }
        else
        {
            T* pHead = &m_vec[m_uiFirstEmpty];
            kElement.ALLOC_SetNext(pHead->ALLOC_GetNext());
            pHead->ALLOC_SetNext(uiIndex);
        }
        --m_uiSize;
        return true;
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
    // src: SDK
    bool LIST_GetDeleted() const
    {
        return !node.bValid;
    }
    // src: SDK
    void LIST_SetDeleted(bool bDeleted)
    {
        node.bValid = !bDeleted;
    }

    // src: SDK
    void ALLOC_SetNext(unsigned int uiIndex)
    {
        node.uiNext = uiIndex;
    }
    // src: SDK
    unsigned int ALLOC_GetNext() const
    {
        return node.uiNext;
    }
    // src: SDK
    bool ALLOC_GetDeleted() const
    {
        return LIST_GetDeleted();
    }
};

// src: SDK
template <class T> struct MultiListNodePolicy : public NullMultiListNodePolicy
{
    T data;
};

// src: GUESS (confidence: low)
struct Item_005031d0
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[222];
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
protected:
    // src: SDK
    T_ALLOCATOR* m_pAlloc;

public:
    // src: SDK
    T_ALLOCATOR& get_allocator() const
    {
        return *m_pAlloc;
    }
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
protected:
    // Takes the nodes from uiFrom up to (not including) uiTo out of the list, walking back from
    // the far end; the anchor as uiTo means "to the end of the list". Both arguments are reused
    // as the walk's bounds.
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo)
    {
        if (uiFrom == ANCHOR_NODE_INDEX)
            return;

        if (uiFrom == m_uiFirst)
            m_uiFirst = uiTo;
        uiFrom = get_allocator()[uiFrom].LIST_GetPrev();
        if (uiTo == ANCHOR_NODE_INDEX)
        {
            uiTo = m_uiLast;
            m_uiLast = uiFrom;
        }
        else
        {
            uiTo = get_allocator()[uiTo].LIST_GetPrev();
        }

        while (uiFrom != uiTo)
        {
            T& kNode = get_allocator()[uiTo];
            const unsigned int uiAfter = kNode.LIST_GetNext();
            const unsigned int uiBefore = kNode.LIST_GetPrev();
            if (uiAfter != ANCHOR_NODE_INDEX)
                get_allocator()[uiAfter].LIST_SetPrev(uiBefore);
            if (uiBefore != ANCHOR_NODE_INDEX)
                get_allocator()[uiBefore].LIST_SetNext(uiAfter);
            kNode.LIST_SetDeleted(true);
            get_allocator().FreeIfDeleted(uiTo);
            --m_uiSize;
            uiTo = uiBefore;
        }
    }

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_005031d0> Node_005031d0;
typedef FFastAllocator<Node_005031d0, false> Alloc_005031d0;

// Instantiation at 0x005031d0.
template void FCustomList_Core<Node_005031d0, Alloc_005031d0, FCustomList_Tail_Pointer<Alloc_005031d0> >::UnLink(
    unsigned int, unsigned int);
