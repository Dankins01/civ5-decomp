// FireWorks FCustomList_Core<T, ALLOC, FCustomList_Tail_Pointer<ALLOC>>::UnLink
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h) for a list of 0x38-byte nodes (links after the data) whose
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

// An element that carries its list links after its own data: the next index (shared with the
// allocator's free chain), then the previous index in 31 bits with a deleted flag on top.
// src: GUESS (confidence: low)
struct TrailingNode_0051c230
{
    // src: SDK
    unsigned int LIST_GetNext() const
    {
        return m_uiNext;
    }
    // src: SDK
    unsigned int LIST_GetPrev() const
    {
        return m_uiPrev;
    }
    // src: SDK
    void LIST_SetNext(unsigned int uiIndex)
    {
        m_uiNext = uiIndex;
    }
    // src: SDK
    void LIST_SetPrev(unsigned int uiIndex)
    {
        m_uiPrev = uiIndex;
    }
    // The deleted flag belongs to the allocator here; the list leaves it alone.
    // src: GUESS (confidence: low)
    void LIST_SetDeleted(bool)
    {
    }

    // src: SDK
    void ALLOC_SetNext(unsigned int uiIndex)
    {
        m_uiNext = uiIndex;
    }
    // src: SDK
    unsigned int ALLOC_GetNext() const
    {
        return m_uiNext;
    }
    // src: SDK
    bool ALLOC_GetDeleted() const
    {
        return m_bDeleted;
    }

    // src: GUESS (confidence: low)
    unsigned int m_aui[10];     // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;      // +0x28
    // src: GUESS (confidence: low)
    unsigned m_uiPrev : 31;     // +0x2c
    // src: GUESS (confidence: low)
    unsigned m_bDeleted : 1;
    unsigned int m_aui30[2];    // +0x30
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

typedef TrailingNode_0051c230 Node_0051c230;
typedef FFastAllocator<Node_0051c230, false> Alloc_0051c230;

// Instantiation at 0x0051c230.
template void FCustomList_Core<Node_0051c230, Alloc_0051c230, FCustomList_Tail_Pointer<Alloc_0051c230> >::UnLink(
    unsigned int, unsigned int);
