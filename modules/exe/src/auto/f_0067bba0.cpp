// c5d-cflags: -/EHsc -/GL
// Shuts a screen of the user interface and forgets everything that it had looked up.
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

// src: GUESS (confidence: low)
class Screen_006773a0
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();
};
// src: GUESS (confidence: low)
class ListScreen_0067bba0 : public Screen_006773a0
{
public:
    // src: GUESS (confidence: low) [0x0067bba0]
    void Reset();
    // src: GUESS (confidence: low)
    typedef std::map<int, void*, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, void*>, 0, 0, 0> > ItemMap;
    char m_ac000[0x594];  // src: GUESS (confidence: low)
    ItemMap m_kItems;     // +0x594  src: GUESS (confidence: low)
    void* m_p5a0;         // src: GUESS (confidence: low)
    void* m_p5a4;         // src: GUESS (confidence: low)
    void* m_p5a8;         // src: GUESS (confidence: low)
    void* m_p5ac;         // src: GUESS (confidence: low)
    void* m_p5b0;         // src: GUESS (confidence: low)
    void* m_p5b4;         // src: GUESS (confidence: low)
    void* m_p5b8;         // src: GUESS (confidence: low)
    void* m_p5bc;         // src: GUESS (confidence: low)
};

void ListScreen_0067bba0::Reset()
{
    Shut();
    m_p5a8 = 0;
    m_p5ac = 0;
    m_p5b0 = 0;
    m_p5b4 = 0;
    m_p5a0 = 0;
    m_p5a4 = 0;
    m_p5b8 = 0;
    m_kItems.clear();
    m_p5bc = 0;
}
