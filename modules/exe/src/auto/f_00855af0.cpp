// c5d-cflags: -/EHsc -/GL
// c5d-review: the ends of the list of readers are two global pointers, read here as the library's iterators
// Takes a kind of value away again: tells the reader of its type, drops the entries that use it from every list and
// then the kind itself.

#include <algorithm>
#include <vector>

#define ANCHOR_NODE_INDEX 0x0fffffff

// src: GUESS (confidence: low)
class Typed_008532d0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Typed_008532d0();
    // src: GUESS (confidence: low)
    virtual int GetType();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void Drop(int* piValue);
};
// What is searched for.
// src: GUESS (confidence: low)
struct Wanted_008532d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct HasType_008532d0
{
    // src: GUESS (confidence: low)
    bool operator()(Typed_008532d0* pObject) const { return pObject->GetType() == m_kWanted.m_iType; }

    const Wanted_008532d0& m_kWanted;  // src: GUESS (confidence: low)
};
// Built in a file of its own.
// src: LIB [0x008532d0]
template <> std::vector<Typed_008532d0*>::iterator
std::_Find_if<std::vector<Typed_008532d0*>::iterator, HasType_008532d0>(
    std::vector<Typed_008532d0*>::iterator, std::vector<Typed_008532d0*>::iterator, HasType_008532d0);
// src: GUESS (confidence: low) [0x05de5de0]
extern class Reader_0083e9c0** g_ppReaders_0083e9c0;
// src: GUESS (confidence: low) [0x05de5de4]
extern class Reader_0083e9c0** g_ppReadersEnd_0083e9c0;
// src: GUESS (confidence: low)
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
    T data;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Item_00853020
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[2];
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

typedef MultiListNodePolicy<Item_00853020> Node_00853020;
typedef FFastAllocator<Node_00853020, false> Alloc_00853020;


// src: GUESS (confidence: low)
class List_00855af0 : public FCustomList_Core<Node_00853020, Alloc_00853020, FCustomList_Tail_Pointer<Alloc_00853020> >
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int size() const { return m_uiSize; }
    // src: GUESS (confidence: low)
    __forceinline Node_00853020& GetNode(unsigned int ui) { return get_allocator()[ui]; }
    // src: GUESS (confidence: low)
    __forceinline void Remove(unsigned int ui) { UnLink(ui, GetNode(ui).LIST_GetNext()); }
};
// src: GUESS (confidence: low)
struct Kind_00855af0
{
    int m_iValue;  // src: GUESS (confidence: low)
    int m_iType;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Kinds_00855af0
{
public:
    // src: GUESS (confidence: low)
    virtual void V00();
    // src: GUESS (confidence: low)
    virtual void V01();
    // src: GUESS (confidence: low)
    virtual void V02();
    // src: GUESS (confidence: low)
    virtual void V03();
    // src: GUESS (confidence: low)
    virtual void V04();
    // src: GUESS (confidence: low)
    virtual void V05();
    // src: GUESS (confidence: low)
    virtual void V06();
    // src: GUESS (confidence: low)
    virtual void V07();
    // src: GUESS (confidence: low)
    virtual void V08();
    // src: GUESS (confidence: low)
    virtual void V09();
    // src: GUESS (confidence: low)
    virtual void V10();
    // src: GUESS (confidence: low)
    virtual void V11();
    // src: GUESS (confidence: low)
    virtual void V12();
    // src: GUESS (confidence: low)
    virtual void V13();
    // src: GUESS (confidence: low)
    virtual void V14();
    // src: GUESS (confidence: low)
    virtual void V15();
    // src: GUESS (confidence: low)
    virtual void V16();
    // src: GUESS (confidence: low)
    virtual void V17();
    // src: GUESS (confidence: low)
    virtual unsigned int GetCount(int iKind);
    // src: GUESS (confidence: low) [0x00855af0]
    void Remove(const int* piValue);

    int m_ai04[3];  // src: GUESS (confidence: low)
    List_00855af0* m_pLists;  // +0x10, src: GUESS (confidence: low)
    unsigned int m_uiLists;   // +0x14, src: GUESS (confidence: low)
    int m_ai18[25];  // src: GUESS (confidence: low)
    std::vector<Kind_00855af0> m_kKinds;  // +0x7c, src: GUESS (confidence: low)
};
void Kinds_00855af0::Remove(const int* piValue)
{
    if (!piValue)
        return;
    unsigned int uiCount = GetCount(6);
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        Kind_00855af0& kKind = m_kKinds[i];
        if (kKind.m_iValue == *piValue)
        {
            int iValue = kKind.m_iValue;
            HasType_008532d0 kHasType = {(const Wanted_008532d0&)kKind};
            Typed_008532d0** ppReader = *(Typed_008532d0***)&std::_Find_if((std::vector<Typed_008532d0*>::iterator&)g_ppReaders_0083e9c0, (std::vector<Typed_008532d0*>::iterator&)g_ppReadersEnd_0083e9c0, kHasType);
            if (ppReader != (Typed_008532d0**)g_ppReadersEnd_0083e9c0)
                (*ppReader)->Drop(&iValue);
            const unsigned int uiLists = m_uiLists;
            for (unsigned int j = 0; j < uiLists; ++j)
            {
                for (unsigned int k = 0; k < m_pLists[j].size();)
                {
                    if (i == m_pLists[j].GetNode(k).data.m_aui[1])
                        m_pLists[j].Remove(k);
                    else
                        ++k;
                }
            }
            m_kKinds.erase(m_kKinds.begin() + i);
            break;
        }
    }
}
