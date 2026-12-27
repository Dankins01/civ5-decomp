// c5d-cflags: -/EHsc -/GL
// UIManager::PopAllInterrupts: tells every open interrupt that it is over, empties the interrupt list and
// the three modal lists, and gives the control that was set aside its place back.
#include <list>
#include <iterator>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every allocation goes to the
// aligned allocator with its pool tag. Only what std::set needs.
// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
class FSTL_Tagged_Allocator
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: SDK
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };

    // src: SDK
    FSTL_Tagged_Allocator() {}
    // src: SDK
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    // src: SDK
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    // src: GUESS (confidence: low)
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    // src: SDK
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: SDK
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: SDK
    void destroy(pointer pObject) { pObject->~T(); }
    // src: SDK
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};

// src: SDK
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}

// The list's element: a stand-in of the right size for the pointer it holds (its name comes
// from f_006809c0.cpp's _Insert).
// src: GUESS (confidence: low)
struct Elem_006809c0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// src: SDK
#define ANCHOR_NODE_INDEX 0x0fffffff

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    T& operator[](unsigned int ui) { return m_pData[ui]; }

protected:
    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T> struct MultiListNodePolicy
{
    // src: SDK
    unsigned int LIST_GetNext() const { return uiNext; }

    // src: SDK
    unsigned int uiNext;
    // src: SDK
    unsigned uiPrev : 31;
    // src: SDK
    unsigned bValid : 1;
    // src: SDK
    T data;
};

// src: SDK
template <class T_ALLOCATOR> class FCustomList_Tail_Member
{
protected:
    // src: SDK
    T_ALLOCATOR m_kAllocator;

public:
    // src: SDK
    T_ALLOCATOR& get_allocator() { return m_kAllocator; }
};

// src: SDK
template <class T, class T_ALLOCATOR, class TAIL> class FCustomList_Core : public TAIL
{
public:
    // src: SDK
    class base_iterator_tail
    {
    public:
        base_iterator_tail(FCustomList_Core* pFastList) : m_pFastList(pFastList) {}
        // src: SDK
        FCustomList_Core* m_pFastList;
    };

    // src: SDK
    template <class ITERATOR_TAIL> class base_iterator
        : public std::iterator<std::bidirectional_iterator_tag, T>, public ITERATOR_TAIL
    {
    public:
        explicit base_iterator(unsigned int uiPos, FCustomList_Core* pList)
            : ITERATOR_TAIL(pList), m_uiCurrPos(uiPos) {}
        ~base_iterator() {}

        // src: SDK
        base_iterator& operator++()
        {
            if (m_uiCurrPos == ANCHOR_NODE_INDEX)
                m_uiCurrPos = m_pFastList->m_uiFirst;
            else
                m_uiCurrPos = m_pFastList->get_allocator()[m_uiCurrPos].LIST_GetNext();
            return *this;
        }
        // src: SDK
        unsigned int get_index() const { return m_uiCurrPos; }

    protected:
        // src: SDK
        unsigned int m_uiCurrPos;
    };

    // src: SDK
    class iterator : public base_iterator<base_iterator_tail>
    {
    public:
        explicit iterator(unsigned int uiPos, FCustomList_Core* pList)
            : base_iterator<base_iterator_tail>(uiPos, pList) {}
        ~iterator() {}

        // src: SDK
        T& operator*() { return m_pFastList->get_allocator()[m_uiCurrPos]; }
    };

    // src: SDK
    unsigned int size() const { return m_uiSize; }

protected:
    // src: SDK
    void UnLink(unsigned int uiFrom, unsigned int uiTo);

    // src: SDK
    unsigned int m_uiSize, m_uiFirst, m_uiLast;
};
// src: GUESS (confidence: low)
class Ctrl_00683bc0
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
    virtual void V18();
    // src: GUESS (confidence: low)
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void SetShown(bool b);
    // src: GUESS (confidence: low)
    virtual void V21();
    // src: GUESS (confidence: low)
    virtual void V22();
    // src: GUESS (confidence: low)
    virtual void V23();
    // src: GUESS (confidence: low)
    virtual void V24();
    // src: GUESS (confidence: low)
    virtual void V25();
    // src: GUESS (confidence: low)
    virtual void V26();
    // src: GUESS (confidence: low)
    virtual void V27();
    // src: GUESS (confidence: low)
    virtual void V28();
    // src: GUESS (confidence: low)
    virtual void V29();
    // src: GUESS (confidence: low)
    virtual void V30();
    // src: GUESS (confidence: low)
    virtual void V31();
    // src: GUESS (confidence: low)
    virtual void V32();
    // src: GUESS (confidence: low)
    virtual void V33();
    // src: GUESS (confidence: low)
    virtual void V34();
    // src: GUESS (confidence: low)
    virtual void V35();
    // src: GUESS (confidence: low)
    virtual void OnInterruptEnd();
    int m_ai04[15];
    unsigned int m_uiFlags;
};
// src: GUESS (confidence: low)
typedef MultiListNodePolicy<Ctrl_00683bc0*> InterruptNode_00683bc0;
// src: GUESS (confidence: low)
typedef FFastAllocator<InterruptNode_00683bc0, false> InterruptAlloc_00683bc0;
// src: GUESS (confidence: low)
typedef FCustomList_Core<InterruptNode_00683bc0, InterruptAlloc_00683bc0, FCustomList_Tail_Member<InterruptAlloc_00683bc0> > InterruptCore_00683bc0;
// src: GUESS (confidence: low)
template <> void InterruptCore_00683bc0::UnLink(unsigned int, unsigned int);
class InterruptList_00683bc0 : public InterruptCore_00683bc0
{
public:
    class iterator : public InterruptCore_00683bc0::iterator
    {
    public:
        explicit iterator(unsigned int uiPos, InterruptList_00683bc0* pList) : InterruptCore_00683bc0::iterator(uiPos, pList) {}
        ~iterator() {}
        Ctrl_00683bc0*& operator*() { return InterruptCore_00683bc0::iterator::operator*().data; }
    };
    // src: GUESS (confidence: low)
    iterator begin() { return iterator(m_uiFirst, this); }
    // src: GUESS (confidence: low)
    void clear() { UnLink(m_uiFirst, ANCHOR_NODE_INDEX); }
};
// src: GUESS (confidence: low)
typedef std::list<Elem_006809c0, FSTL_Tagged_Allocator<Elem_006809c0, 0, 19> > ModalList_00683bc0;
// src: GUESS (confidence: low)
struct SetAside_00683bc0 { Ctrl_00683bc0* m_pControl; };
// src: GUESS (confidence: low)
class UIManager
{
public:
    // src: GUESS (confidence: low) [0x00683bc0]
    void PopAllInterrupts();
    // The count is tested here as well as by the caller. That the original did so is a guess: the second
    // test leaves no instruction, but without it the count isn't loaded into a register first.
    // src: GUESS (confidence: low)
    __forceinline void EndInterrupts(int iCount)
    {
        if (iCount == 0)
            return;
        for (InterruptCore_00683bc0::iterator it = m_kInterrupts.begin(); it.get_index() != ANCHOR_NODE_INDEX; ++it)
            (*it).data->OnInterruptEnd();
    }
    char m_ac0000[0x968c];
    InterruptList_00683bc0 m_kInterrupts;
    char m_ac96ac[0x9708 - 0x96ac];
    ModalList_00683bc0 m_kModals;
    ModalList_00683bc0 m_kOther;
    ModalList_00683bc0 m_kPendingPops;
    char m_ac972c[0x97b0 - 0x972c];
    SetAside_00683bc0* m_pFocus;
};
// src: GUESS (confidence: low) [0x00683bc0]
void UIManager::PopAllInterrupts()
{
    const int iCount = m_kInterrupts.size();
    if (iCount != 0)
        EndInterrupts(iCount);
    m_kInterrupts.clear();
    m_kModals.clear();
    m_kPendingPops.clear();
    if (m_pFocus)
    {
        m_pFocus->m_pControl->m_uiFlags &= ~0x2000;
        m_pFocus->m_pControl->SetShown(true);
    }
    m_pFocus = 0;
    m_kOther.clear();
}
