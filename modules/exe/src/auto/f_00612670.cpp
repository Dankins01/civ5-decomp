// c5d-review: InsertBefore is named on another class, so the list is cast to it; see the note below.
// FireWorks FCustomList_Core<T, ALLOC, FCustomList_Tail_Pointer<ALLOC>>::insert_existing
// (FFastList.h) for the list whose InsertAfter is f_006120f0.cpp: links an already-allocated node
// in before the iterator's position, or at the back for the end position, and updates the size and
// both ends. (At the back, the size goes up twice: once in push_back_existing, once after.)
// The list template is declared as in f_006120f0.cpp.

// The list's InsertBefore, named on its own elsewhere.
// src: GUESS (confidence: low)
class NodeList_00612060
{
public:
    // src: GUESS (confidence: low) [0x00612060]
    void InsertBefore(int, int);
};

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
struct Item_006120f0
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[10];
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Pointer
{
protected:
    // src: SDK
    mutable T_ALLOCATOR* m_pAlloc;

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
    // Built in f_006120f0.cpp.
    // src: SDK [0x006120f0]
    void InsertAfter(unsigned int i, unsigned int j);

public:
    // A list position: the list and the node index (FFastList.h's iterator, cut down).
    // src: SDK
    class iterator
    {
    public:
        // src: SDK
        unsigned int get_index() const
        {
            return m_uiCurrPos;
        }

    private:
        FCustomList_Core* m_pFastList;
        unsigned int m_uiCurrPos;
    };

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
    void insert_existing(iterator it, unsigned int uiNewIndex)
    {
        unsigned int uiCurrIndex = it.get_index();

        if (uiCurrIndex == ANCHOR_NODE_INDEX)
            push_back_existing(uiNewIndex);
        else
            // c5d-review: InsertBefore is named on another class, so the list is cast to it.
            reinterpret_cast<NodeList_00612060*>(this)->InsertBefore(uiNewIndex, uiCurrIndex);

        m_uiSize++;
        if (uiCurrIndex == m_uiFirst)
            m_uiFirst = uiNewIndex;
        if (uiCurrIndex == ANCHOR_NODE_INDEX)
            m_uiLast = uiNewIndex;
    }

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_006120f0> Node_006120f0;
typedef FFastAllocator<Node_006120f0, false> Alloc_006120f0;

// src: SDK [0x00612670]
template void FCustomList_Core<Node_006120f0, Alloc_006120f0, FCustomList_Tail_Pointer<Alloc_006120f0> >::insert_existing(
    FCustomList_Core<Node_006120f0, Alloc_006120f0, FCustomList_Tail_Pointer<Alloc_006120f0> >::iterator, unsigned int);
