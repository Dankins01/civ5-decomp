// c5d-cflags: -/EHsc
// std::map::operator[] for whole-number keys with one word each: finds the key's place, puts a
// zero there when the key is new, and hands back the word. The tree's own code is matched under a
// set's name (f_008442e0.cpp), so it is written over that set here.
#include <set>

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

// Reference-counted object (as in f_00843500); only the count is used here.
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;

    RefPtr_00843500(const RefPtr_00843500& kOther)
        : m_pObject(kOther.m_pObject)
    {
        if (m_pObject)
            m_pObject->IncRef();
    }
};

// src: GUESS (confidence: low)
struct Elem_00843c00
{
    bool operator<(const Elem_00843c00& kOther) const { return m_ui0 < kOther.m_ui0; }

    // src: GUESS (confidence: low)
    unsigned int m_ui0;
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_pRef;
};

// src: GUESS (confidence: low)
typedef std::set<Elem_00843c00, std::less<Elem_00843c00>, FSTL_Tagged_Allocator<Elem_00843c00, 0, 33> > Set_00844490;

// Built in f_008442e0.cpp.
template <> std::_Tree<std::_Tset_traits<Elem_00843c00, std::less<Elem_00843c00>,
    FSTL_Tagged_Allocator<Elem_00843c00, 0, 33>, false> >::iterator
std::_Tree<std::_Tset_traits<Elem_00843c00, std::less<Elem_00843c00>,
    // src: GUESS (confidence: low) [0x008442e0]
    FSTL_Tagged_Allocator<Elem_00843c00, 0, 33>, false> >::insert(const_iterator, const value_type&);

// A key with its word, as the elements of the set hold them.
// src: GUESS (confidence: low)
struct Pair_00844490
{
    // src: GUESS (confidence: low)
    Pair_00844490(unsigned int key, int iValue) : m_key(key), m_iValue(iValue) {}

    // src: GUESS (confidence: low)
    unsigned int m_key;
    // src: GUESS (confidence: low)
    int m_iValue;
};

// src: GUESS (confidence: low)
class Map_00844490 : public Set_00844490
{
public:
    // src: GUESS (confidence: low) [0x00844490]
    int& operator[](const unsigned int& key);
};

int& Map_00844490::operator[](const unsigned int& key)
{
    iterator i = lower_bound(reinterpret_cast<const Elem_00843c00&>(key));
    if (i == end() || key < (*i).m_ui0)
        i = insert(i, reinterpret_cast<const Elem_00843c00&>(Pair_00844490(key, 0)));
    return reinterpret_cast<Pair_00844490&>(*i).m_iValue;
}
