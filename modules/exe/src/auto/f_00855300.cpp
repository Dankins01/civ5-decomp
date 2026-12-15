// c5d-cflags: -/GL
// Looks up the value stored for (key, tag) in one of a table's FireWorks FCustomList buckets
// (CvGameCoreSource/FirePlace/include/FireWorks/FFastList.h: FCustomList_Core const_iterator).
#include <vector>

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
    // src: SDK
    const T& operator[](unsigned int uiIndex) const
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
    // src: SDK
    const T& operator[](unsigned int ui) const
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
struct Item_00855300
{
    // src: GUESS (confidence: low)
    int m_iKey;
    // src: GUESS (confidence: low)
    unsigned int m_uiEntry;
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

// The SDK's const_iterator (base_iterator<base_iterator_tail_const>), reduced to what is used here.
// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    typedef FCustomList_Core<T, T_ALLOCATOR, TAIL> TYPE;

    // src: SDK
    class const_iterator
    {
    public:
        explicit const_iterator(unsigned int uiPos, const TYPE* pList)
            : m_pFastList(pList), m_uiCurrPos(uiPos)
        {
        }

        // Steps to the next node; stepping from the anchor wraps round to the first node.
        const_iterator& operator++()
        {
            if (m_uiCurrPos == ANCHOR_NODE_INDEX)
                m_uiCurrPos = m_pFastList->m_uiFirst;
            else
                m_uiCurrPos = m_pFastList->get_allocator()[m_uiCurrPos].LIST_GetNext();
            return *this;
        }

        bool operator!=(const const_iterator& kOther) const
        {
            return m_uiCurrPos != kOther.m_uiCurrPos;
        }

        const T* operator->() const
        {
            return &m_pFastList->get_allocator()[m_uiCurrPos];
        }

        // src: SDK
        const TYPE* m_pFastList;
        // src: SDK
        unsigned int m_uiCurrPos;
    };

    // src: SDK
    const_iterator begin() const
    {
        return const_iterator(m_uiFirst, this);
    }
    // src: SDK
    const_iterator end() const
    {
        return const_iterator(ANCHOR_NODE_INDEX, this);
    }

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_00855300> Node_00855300;
typedef FFastAllocator<Node_00855300, false> Alloc_00855300;
typedef FCustomList_Core<Node_00855300, Alloc_00855300, FCustomList_Tail_Pointer<Alloc_00855300> > List_00855300;

// src: GUESS (confidence: low)
struct Entry_00855300
{
    // src: GUESS (confidence: low)
    int m_iValue;
    // src: GUESS (confidence: low)
    int m_iTag;
};

// src: GUESS (confidence: low)
struct Id_00855300;

// src: GUESS (confidence: low)
class Table_00855300
{
public:
    // src: GUESS (confidence: low) [0x00855300]
    int Find(unsigned int uiList, int iKey, int iTag) const;

    char m_pad00[0x10];
    // src: GUESS (confidence: low)
    FFastVector<List_00855300, false> m_kLists;     // +0x10
    char m_pad1c[0x40 - 0x1c];
    // src: GUESS (confidence: low)
    std::vector<Id_00855300*> m_kIds;               // +0x40
    char m_pad50[0x80 - 0x50];
    // src: GUESS (confidence: low)
    Entry_00855300* m_pEntries;                     // +0x80
};

int Table_00855300::Find(unsigned int uiList, int iKey, int iTag) const
{
    if (uiList < m_kIds.size())
    {
        const List_00855300& kList = m_kLists[uiList];
        for (List_00855300::const_iterator it = kList.begin(); it != kList.end(); ++it)
        {
            if (it->data.m_iKey == iKey)
            {
                const Entry_00855300& kEntry = m_pEntries[it->data.m_uiEntry];
                if (kEntry.m_iTag == iTag && kEntry.m_iValue != 0)
                    return kEntry.m_iValue;
            }
        }
    }
    return 0;
}
