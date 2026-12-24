// c5d-cflags: -/EHsc -/GL
// Adds all of an owner's objects to a list, with one more reference to each.
#include <vector>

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

// src: GUESS (confidence: low)
struct Object_00851f30
{
    int m_i00;         // src: GUESS (confidence: low)
    int m_iReferences; // src: GUESS (confidence: low)
};

// src: LIB
typedef std::vector<Object_00851f30*, FSTL_Tagged_Allocator<Object_00851f30*, 0, 29> > Objects_00851f30;
// Built in another file, so it is only declared here.
// src: LIB [0x00851d20]
template <> void Objects_00851f30::reserve(size_type);

// src: GUESS (confidence: low)
class Owner_00851f30
{
public:
    // src: GUESS (confidence: low) [0x00851f30]
    void Collect(Objects_00851f30& kList);

private:
    char m_ac0000[0x13a4];       // src: GUESS (confidence: low)
    Objects_00851f30 m_kObjects;  // src: GUESS (confidence: low)
};

void Owner_00851f30::Collect(Objects_00851f30& kList)
{
    kList.reserve(kList.size() + m_kObjects.size());
    const Objects_00851f30::iterator kEnd = m_kObjects.end();
    for (Objects_00851f30::iterator it = m_kObjects.begin(); it != kEnd; ++it)
    {
        Object_00851f30* pObject = *it;
        ++pObject->m_iReferences;
        kList.push_back(pObject);
    }
}
