// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes the first waiting request out of the most urgent of three lists that has one.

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
struct Item_00612310
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[10];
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
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL>
class FCustomList : public FCustomList_Core<T, T_ALLOCATOR, TAIL>
{
public:
    // src: SDK
    bool empty() const { return this->m_uiSize == 0; }
    // src: SDK
    T& front() { return this->get_allocator()[this->m_uiFirst]; }
    // src: SDK
    void pop_front()
    {
        unsigned int uiFirst = this->m_uiFirst;
        if (uiFirst != ANCHOR_NODE_INDEX)
        {
            unsigned int uiNext = this->get_allocator()[uiFirst].LIST_GetNext();
            this->UnLink(uiFirst, uiNext);
            this->m_uiFirst = uiNext;
        }
    }
};

typedef MultiListNodePolicy<Item_00612310> Node_00612310;
typedef FFastAllocator<Node_00612310, false> Alloc_00612310;
typedef FCustomList<Node_00612310, Alloc_00612310, FCustomList_Tail_Pointer<Alloc_00612310> > List_00612ba0;

// Built in f_00612310.cpp, so only declared here.
// src: SDK [0x00612310]
template <> void FCustomList_Core<Node_00612310, Alloc_00612310, FCustomList_Tail_Pointer<Alloc_00612310> >::UnLink(
    unsigned int, unsigned int);

// src: GUESS (confidence: low)
class ListTable_00612ba0
{
public:
    // src: GUESS (confidence: low) [0x00612ba0]
    void PopFront(unsigned int uiList);

    // src: GUESS (confidence: low)
    List_00612ba0* m_pLists;
};
// src: GUESS (confidence: low)
class Requests_00612f50
{
public:
    // src: GUESS (confidence: low) [0x00612f50]
    Node_00612310& Pop(Node_00612310& kRequest);
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;
    // src: GUESS (confidence: low)
    int m_ai04[5];
    // src: GUESS (confidence: low)
    ListTable_00612ba0 m_kLists;
};

// src: GUESS (confidence: low) [0x00612f50]
Node_00612310& Requests_00612f50::Pop(Node_00612310& kRequest)
{
    if (!m_kLists.m_pLists[0].empty())
    {
        kRequest = m_kLists.m_pLists[0].front();
        m_kLists.m_pLists[0].pop_front();
    }
    else if (!m_kLists.m_pLists[1].empty())
    {
        List_00612ba0* kLocal146 = m_kLists.m_pLists;
        kRequest = kLocal146[1].front();
        List_00612ba0* const& kLocal209 = m_kLists.m_pLists;
        kLocal209[1].pop_front();
    }
    else if (!m_kLists.m_pLists[2].empty())
    {
        kRequest = m_kLists.m_pLists[2].front();
        m_kLists.PopFront(2);
    }
    m_uiCount -= 1;
    return kRequest;
}
