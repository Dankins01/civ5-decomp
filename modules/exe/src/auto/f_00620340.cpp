// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Carries out what waits for the units on the map, then moves each of them on in time.
#include <iterator>

#define ANCHOR_NODE_INDEX 0x0fffffff
// src: GUESS (confidence: low)
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    __forceinline T& operator[](unsigned int ui) { return m_pkData[ui]; }
    // src: GUESS (confidence: low)
    unsigned int m_uiFirstEmpty;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    T* m_pkData;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCurrMaxSize;
};
// src: GUESS (confidence: low)
template <class T> struct MultiListNodePolicy
{
    __forceinline unsigned int LIST_GetNext() const { return m_uiNext; }
    // src: GUESS (confidence: low)
    unsigned int m_uiNext;
    // src: GUESS (confidence: low)
    unsigned int m_uiPrevious : 31;
    // src: GUESS (confidence: low)
    unsigned int m_bValid : 1;
    // src: GUESS (confidence: low)
    T data;
};
// src: GUESS (confidence: low)
struct Unit_0061d220
{
    // src: GUESS (confidence: low)
    int m_ai08[207];
};
// src: GUESS (confidence: low)
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
public:
    __forceinline T_ALLOCATOR& get_allocator() { return m_kAllocator; }
protected:
    // src: GUESS (confidence: low)
    T_ALLOCATOR m_kAllocator;
};
// src: GUESS (confidence: low)
template <class LIST> class ListIteratorTail
{
public:
    __forceinline ListIteratorTail(LIST* pkList) : m_pkList(pkList) {}
    // src: GUESS (confidence: low)
    LIST* m_pkList;
};
// src: GUESS (confidence: low)
template <class LIST, class T> class ListIterator
    : public std::iterator<std::bidirectional_iterator_tag, T>, public ListIteratorTail<LIST>
{
public:
    __forceinline ListIterator(unsigned int uiAt, LIST* pkList) : m_uiAt(uiAt), ListIteratorTail<LIST>(pkList) {}
    __forceinline ListIterator() : m_uiAt(ANCHOR_NODE_INDEX), ListIteratorTail<LIST>(0) {}
    __forceinline ~ListIterator() {}
    __forceinline T& operator*() const { return this->m_pkList->get_allocator()[m_uiAt]; }
    __forceinline ListIterator& operator++()
    {
        if (m_uiAt == ANCHOR_NODE_INDEX)
            m_uiAt = this->m_pkList->GetFirst();
        else
            m_uiAt = this->m_pkList->get_allocator()[m_uiAt].LIST_GetNext();
        return *this;
    }
    bool operator!=(const ListIterator& k) const { return m_uiAt != k.m_uiAt; }
    // src: GUESS (confidence: low)
    unsigned int m_uiAt;
};
// src: GUESS (confidence: low)
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: GUESS (confidence: low)
    typedef ListIterator<FCustomList_Core, T> base_iterator;
    // src: GUESS (confidence: low)
    class iterator : public base_iterator
    {
    public:
        __forceinline iterator(unsigned int uiAt, FCustomList_Core* pkList) : base_iterator(uiAt, pkList) {}
        __forceinline iterator() {}
        __forceinline ~iterator() {}
        __forceinline T& operator*() const { return base_iterator::operator*(); }
    };
    __forceinline iterator begin() { return iterator(m_uiFirst, this); }
    __forceinline iterator end() { return iterator(ANCHOR_NODE_INDEX, this); }
    __forceinline unsigned int GetFirst() const { return m_uiFirst; }
    __forceinline void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
protected:
    void UnLink(unsigned int uiFrom, unsigned int uiTo);
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiFirst;
    // src: GUESS (confidence: low)
    unsigned int m_uiLast;
};
// src: GUESS (confidence: low)
typedef FFastAllocator<MultiListNodePolicy<Unit_0061d220>, false> Pool_0061d220;
// src: GUESS (confidence: low)
typedef FCustomList_Core<MultiListNodePolicy<Unit_0061d220>, Pool_0061d220,
    FCustomList_Tail_Member<Pool_0061d220> > List_0061d220;
// src: GUESS (confidence: low)
class CallQueues_0059cb90
{
public:
    // src: GUESS (confidence: low) [0x0059cb90]
    void RunAll();
    // src: GUESS (confidence: low)
    int m_ai00[49];
};
// src: GUESS (confidence: low)
class CmdList_0062c580
{
public:
    // src: GUESS (confidence: low) [0x004c73f0]
    void Clear();
    // src: GUESS (confidence: low)
    int m_ai00[4];
};
// src: GUESS (confidence: low)
class Units_00620340
{
public:
    // src: GUESS (confidence: low) [0x00620340]
    void Update(float fDelta);
    // src: GUESS (confidence: low) [0x0061fc60]
    void UpdateUnit(Unit_0061d220& kUnit, float fDelta);
    // src: GUESS (confidence: low)
    int m_i000;
    // src: GUESS (confidence: low)
    CallQueues_0059cb90 m_kCalls;
    // src: GUESS (confidence: low)
    List_0061d220 m_kUnits;
    // src: GUESS (confidence: low)
    int m_ai0e8[12];
    // src: GUESS (confidence: low)
    CmdList_0062c580 m_kCommands;
};

// src: GUESS (confidence: low) [0x00620340]
void Units_00620340::Update(float fDelta)
{
    m_kCalls.RunAll();
    m_kCommands.Clear();
    List_0061d220::iterator it;
    for (it = m_kUnits.begin(); it != m_kUnits.end(); ++it)
        UpdateUnit((*it).data, fDelta);
}
