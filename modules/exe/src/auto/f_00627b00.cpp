// c5d-cflags: -/EHsc -/GL
// Frees every text of two maps and empties them.
#include <map>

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

// src: SDK [0x0045e060]
void FStringFree(void* pBlock);

// Declared as in f_0058a210.cpp, whose map holds pointers too, so that the two share the library's code.
// src: GUESS (confidence: low)
class Scene_0058a210;
// src: GUESS (confidence: low)
typedef std::map<int, Scene_0058a210*, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, Scene_0058a210*>, 0, 0> > Blocks_00627b00;

// src: GUESS (confidence: low)
class Owner_00627b00
{
public:
    // src: GUESS (confidence: low) [0x00627b00]
    void FreeBlocks();
private:
    char m_ac000[0x218];
    Blocks_00627b00 m_kFirst;   // +0x218, src: GUESS (confidence: low)
    Blocks_00627b00 m_kSecond;  // +0x224, src: GUESS (confidence: low)
};

void Owner_00627b00::FreeBlocks()
{
    const Blocks_00627b00::iterator kFirstEnd = m_kFirst.end();
    for (Blocks_00627b00::iterator it = m_kFirst.begin(); it != kFirstEnd; ++it)
        FStringFree(it->second);
    m_kFirst.clear();
    const Blocks_00627b00::iterator kSecondEnd = m_kSecond.end();
    for (Blocks_00627b00::iterator it = m_kSecond.begin(); it != kSecondEnd; ++it)
        FStringFree(it->second);
    m_kSecond.clear();
}
