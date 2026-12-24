// c5d-cflags: -/EHsc -/GL
// Destructor: frees every text of the object's two maps, then the maps and the base.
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

// src: GUESS (confidence: low)
struct V680c30
{
    int m_aiData[1];  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0> > Blocks_00627e90;
// Built in its own file.
// src: LIB [0x00680c30]
template <> Blocks_00627e90::iterator Blocks_00627e90::_Mybase::erase(Blocks_00627e90::const_iterator, Blocks_00627e90::const_iterator);

// src: GUESS (confidence: low)
class Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00496290]
    ~Host_006d7950();
    char m_ac000[0x218];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00627b00 : public Host_006d7950
{
public:
    // src: GUESS (confidence: low) [0x00627e90]
    ~Owner_00627b00();
    // src: GUESS (confidence: low) [0x00627b00]
    void FreeBlocks();

private:
    Blocks_00627e90 m_kFirst;   // src: GUESS (confidence: low)
    Blocks_00627e90 m_kSecond;  // src: GUESS (confidence: low)
};

Owner_00627b00::~Owner_00627b00()
{
    FreeBlocks();
}
