// c5d-cflags: -/EHsc -/GL
// Puts an object that the holder knows into its list a number of times.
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
struct Elem_00856800
{
    int m_ai[1];
};
// src: GUESS (confidence: low)
struct Object_00851ea0;
// src: LIB
typedef std::vector<Elem_00856800, FSTL_Tagged_Allocator<Elem_00856800, 0, 27> > Vector_00856800;
// src: LIB [0x00856800]
template <> void Vector_00856800::reserve(size_type);
// src: GUESS (confidence: low)
typedef std::vector<Object_00851ea0*, FSTL_Tagged_Allocator<Object_00851ea0*, 0, 27> > Objects_00851ea0;
// Two of the list's steps are shared with other lists and built in other files.
// src: LIB
template <> __forceinline void Objects_00851ea0::reserve(size_type uiCount)
{
    reinterpret_cast<Vector_00856800*>(this)->reserve(uiCount);
}

// src: GUESS (confidence: low)
class OuterVecHolder
{
public:
    // src: GUESS (confidence: low) [0x00851550]
    bool ContainsPtr(void* p) const;
    // src: GUESS (confidence: low) [0x00851ea0]
    bool Add(Object_00851ea0* pObject, unsigned int uiCount);

    char m_ac0000[0x1394];
    Objects_00851ea0 m_kList;  // +0x1394, src: GUESS (confidence: low)
};

bool OuterVecHolder::Add(Object_00851ea0* pObject, unsigned int uiCount)
{
    if (uiCount > 0 && ContainsPtr(pObject))
    {
        m_kList.reserve(m_kList.size() + uiCount);
        for (unsigned int i = 0; i < uiCount; ++i)
            m_kList.push_back(pObject);
        return true;
    }
    return false;
}
