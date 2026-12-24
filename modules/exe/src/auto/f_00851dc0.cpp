// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) stands in for what the original's whole-program build knew by itself: that inserting
// does not change the caller's own copy of the value.
// Remembers an object and the number that goes with it, unless the object is known already.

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
// src: LIB [0x00851b50]
template <> __declspec(noalias) void Objects_00851f30::_Insert_n(const_iterator, size_type, Object_00851f30* const&);

// src: GUESS (confidence: low)
class Owner_00851f30
{
public:
    // src: GUESS (confidence: low) [0x00851dc0]
    bool Add(Object_00851f30* pObject, int iNumber);
private:
    char m_ac0000[0x13a4];
    Objects_00851f30 m_kObjects;  // +0x13a4, src: GUESS (confidence: low)
    Objects_00851f30 m_kNumbers;  // +0x13b4, src: GUESS (confidence: low)
};
bool Owner_00851f30::Add(Object_00851f30* pObject, int iNumber)
{
    if (pObject)
    {
        const unsigned int uiObjects = m_kObjects.size();
        unsigned int ui = 0;
        for (; ui < uiObjects; ++ui)
        {
            if (m_kObjects[ui] == pObject)
                break;
        }
        if (ui == uiObjects)
        {
            ++pObject->m_iReferences;
            m_kObjects.push_back(pObject);
            m_kNumbers.push_back((Object_00851f30* const&)iNumber);
            return true;
        }
    }
    return false;
}
