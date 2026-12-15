// FireWorks FCustomList_Core<T, ALLOC, FCustomList_Tail_Pointer<ALLOC>>::UnLink
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h) for a list of 0xfc-byte point chunks
// (see 0x00656a00) whose allocator is held by pointer: takes a run of nodes out of the list, last to first, and hands each one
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

// A list element that carries its own links: the previous index in the low 31 bits of its first
// word, the next index (shared with the allocator's free chain) in its second, and a deleted flag
// in the top bit of its third.
// src: GUESS (confidence: low)
struct PointChunk_005fdce0
{
    // src: SDK
    unsigned int LIST_GetNext() const
    {
        return m_uiNext;
    }
    // src: SDK
    unsigned int LIST_GetPrev() const
    {
        return m_uiPrev & 0x7fffffff;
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
    // src: SDK
    void LIST_SetDeleted(bool bDeleted)
    {
        if (bDeleted)
            m_uiCountAndFlags |= 0x80000000;
        else
            m_uiCountAndFlags &= 0x7fffffff;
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
        return (m_uiCountAndFlags >> 31) != 0;
    }

    // src: GUESS (confidence: low)
    unsigned int m_uiPrev;          // +0x00
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;          // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiCountAndFlags; // +0x08: point count in the low 31 bits, deleted in the top bit
    // src: GUESS (confidence: low)
    float m_afPoints[60];           // +0x0c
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

typedef FFastAllocator<PointChunk_005fdce0, false> Alloc_005fdce0;

// Instantiation at 0x005fdce0.
template void FCustomList_Core<PointChunk_005fdce0, Alloc_005fdce0, FCustomList_Tail_Pointer<Alloc_005fdce0> >::UnLink(
    unsigned int, unsigned int);
