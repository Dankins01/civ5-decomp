// c5d-cflags: -/GL
// Resets all of the layout's regions and takes them out of the list.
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
};

// src: SDK
template <class T> struct MultiListNodePolicy : public NullMultiListNodePolicy
{
    T data;
};

// src: GUESS (confidence: low)
struct Item_00595d90
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[33];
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
    // Takes the nodes from uiFrom up to (not including) uiTo out of the list.
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};

typedef MultiListNodePolicy<Item_00595d90> Node_00595d90;
typedef FFastAllocator<Node_00595d90, false> Alloc_00595d90;

// The rest of the list's code is in f_00595d90.cpp.
// src: SDK [0x00595d90]
template <> void FCustomList_Core<Node_00595d90, Alloc_00595d90, FCustomList_Tail_Member<Alloc_00595d90> >::UnLink(
    unsigned int uiFrom, unsigned int uiTo);

// src: GUESS (confidence: low)
struct EntryPool_0059b7c0
{
    int m_i00;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Region_005962a0
{
    // src: GUESS (confidence: low) [0x0059bb90]
    void Reset(EntryPool_0059b7c0* pPool);
};
// src: GUESS (confidence: low)
class List_0059b890
{
public:
    // src: GUESS (confidence: low) [0x0059b890]
    void Clear();
};

// src: GUESS (confidence: low)
class RegionList_00599910 : public FCustomList_Core<Node_00595d90, Alloc_00595d90, FCustomList_Tail_Member<Alloc_00595d90> >
{
public:
    // src: GUESS (confidence: low)
    unsigned int First() const { return m_uiFirst; }
    // src: GUESS (confidence: low)
    unsigned int Next(unsigned int ui)
    {
        if (ui == ANCHOR_NODE_INDEX)
            return m_uiFirst;
        return get_allocator()[ui].LIST_GetNext();
    }
    // src: GUESS (confidence: low)
    Item_00595d90& Item(unsigned int ui) { return get_allocator()[ui].data; }
    // src: GUESS (confidence: low)
    void Clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
};

// src: GUESS (confidence: low)
class Layout_00599ee0
{
private:
    // src: GUESS (confidence: low) [0x00599910]
    void Finish();

    char m_ac000[0x78];                 // src: GUESS (confidence: low)
    RegionList_00599910 m_kRegions;     // src: GUESS (confidence: low)
    char m_ac098[0x120];                // src: GUESS (confidence: low)
    EntryPool_0059b7c0 m_kPool;         // src: GUESS (confidence: low)
};

void Layout_00599ee0::Finish()
{
    RegionList_00599910& kRegions = m_kRegions;
    for (unsigned int i = kRegions.First(); i != ANCHOR_NODE_INDEX; i = kRegions.Next(i))
    {
        // One item, under the two names its functions already have.
        reinterpret_cast<Region_005962a0&>(kRegions.Item(i)).Reset(&m_kPool);
        reinterpret_cast<List_0059b890&>(kRegions.Item(i)).Clear();
    }
    kRegions.Clear();
}
