// c5d-cflags: -/EHsc -/GL
// Works off the changes a unit's model still waits for: each one that isn't put off is done and thrown away. Once one was
// done, the ones after it are only looked at if they are put off.
#include <set>
#include <list>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// FireWorks' tagged STL allocator (FSTLBlockAllocatorMT.h): every block comes from the aligned
// allocator with the allocator's pool tag and goes back through FireFreeAligned. Where this file
// doesn't show the pool, the 0 in the name is a stand-in, as is the block count.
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

// Declared the same way in f_00689ae0.cpp.
struct BlockPtr_0066d030
{
    void* m_pBlock;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    ~BlockPtr_0066d030() { FireFreeAligned(m_pBlock); }
};

struct Elem_0066d030
{
    unsigned int m_uiId;  // src: GUESS (confidence: low)
    BlockPtr_0066d030 m_kFirst;  // src: GUESS (confidence: low)
    int m_ai08[2];
    BlockPtr_0066d030 m_kSecond;  // src: GUESS (confidence: low)
};

class Object_006741c0
{
public:
    // src: GUESS (confidence: low) [0x00672480]
    void Rebuild();
    // src: GUESS (confidence: low) [0x006708b0]
    void DoChange(Elem_0066d030& kChange);

    // src: GUESS (confidence: low)
    bool IsPutOff(unsigned int uiId) const { return m_kPutOff.count(uiId) != 0; }

    int m_ai000[0x80];
    std::list<Elem_0066d030, FSTL_Tagged_Allocator<Elem_0066d030, 0, 0> > m_kChanges;  // src: GUESS (confidence: low)
    std::set<unsigned int> m_kIds;  // src: GUESS (confidence: low)
    int m_ai218[0x16];
    std::set<unsigned int> m_kPutOff;  // src: GUESS (confidence: low)
};

void Object_006741c0::Rebuild()
{
    typedef std::list<Elem_0066d030, FSTL_Tagged_Allocator<Elem_0066d030, 0, 0> > List;
    bool bHasIds = m_kIds.size() != 0;
    List::iterator itEnd = m_kChanges.end();
    for (List::iterator it = m_kChanges.begin(); it != itEnd;)
    {
        if (bHasIds && !IsPutOff(it->m_uiId))
        {
            ++it;
        }
        else
        {
            DoChange(*it);
            bHasIds = true;
            it = m_kChanges.erase(it);
        }
    }
}
