// c5d-cflags: -/EHsc -/GL
// Copy constructor of a record with six numbers, a text list and three std::vectors.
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
struct Elem_0086d5c0
{
    int m_ai[2];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_0086d620
{
    int m_ai[18];  // src: GUESS (confidence: low)
};
// src: LIB
typedef std::vector<Elem_0086d5c0, FSTL_Tagged_Allocator<Elem_0086d5c0, 0, 12> > Pairs_00871260;
// src: LIB
typedef std::vector<Elem_0086d620, FSTL_Tagged_Allocator<Elem_0086d620, 0, 12> > Parts_00871260;
// Built in their own files.
// src: LIB [0x0086d5c0]
template <> bool Pairs_00871260::_Buy(size_type);
// src: LIB [0x0086f5f0]
template <> Parts_00871260::vector(const Parts_00871260&);

// src: GUESS (confidence: low)
class Names_00871260
{
public:
    // src: GUESS (confidence: low) [0x00870740]
    Names_00871260(const Names_00871260& kOther);
    int m_ai00[4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Item_00873120
{
    // src: GUESS (confidence: low) [0x00871260]
    Item_00873120(const Item_00873120& kOther);
    int m_i00;                // src: GUESS (confidence: low)
    Names_00871260 m_kNames;  // src: GUESS (confidence: low)
    int m_i14;                // src: GUESS (confidence: low)
    int m_i18;                // src: GUESS (confidence: low)
    int m_i1c;                // src: GUESS (confidence: low)
    int m_i20;                // src: GUESS (confidence: low)
    int m_i24;                // src: GUESS (confidence: low)
    int m_i28;                // src: GUESS (confidence: low)
    Pairs_00871260 m_kPairs;  // src: GUESS (confidence: low)
    Pairs_00871260 m_kMore;   // src: GUESS (confidence: low)
    Parts_00871260 m_kParts;  // src: GUESS (confidence: low)
    bool m_b5c;               // src: GUESS (confidence: low)
};

Item_00873120::Item_00873120(const Item_00873120& kOther)
    : m_i00(kOther.m_i00), m_kNames(kOther.m_kNames), m_i14(kOther.m_i14), m_i18(kOther.m_i18), m_i1c(kOther.m_i1c),
      m_i20(kOther.m_i20), m_i24(kOther.m_i24), m_i28(kOther.m_i28), m_kPairs(kOther.m_kPairs), m_kMore(kOther.m_kMore),
      m_kParts(kOther.m_kParts), m_b5c(kOther.m_b5c)
{
}
