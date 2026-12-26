// c5d-cflags: -/EHsc -/GL
// Holds the text that still waits, with nothing in it yet.
#include <hash_map>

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

// A field that is given its value by a constructor of its own.
template <class T>
// src: GUESS (confidence: low)
struct Field_0064c470
{
    Field_0064c470(T kValue) : m_kValue(kValue) {}
    T m_kValue;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Value_0064c320
{
    // src: GUESS (confidence: low)
    int m_ai[11];
};

typedef stdext::hash_map<int, Value_0064c320, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0064c320>, 0, 52> > Map_0064c470;

// src: GUESS (confidence: low) [0x00c2e918]
extern int g_kOwner_00c2e918;
// src: GUESS (confidence: low)
class Object_00481510
{
public:
    // src: GUESS (confidence: low) [0x00481510]
    Object_00481510(int iSize);
};
// src: GUESS (confidence: low)
class Pending_0064c470
{
public:
    // src: GUESS (confidence: low) [0x0064c470]
    Pending_0064c470();
private:
    int m_i000;  // src: GUESS (confidence: low)
    Field_0064c470<int> m_i004;  // src: GUESS (confidence: low)
    char m_ac008[0x84];  // src: GUESS (confidence: low)
    int m_i08c;  // src: GUESS (confidence: low)
    int m_i090;  // src: GUESS (confidence: low)
    int m_i094;  // src: GUESS (confidence: low)
    int m_i098;  // src: GUESS (confidence: low)
    int* m_pkOwner;  // src: GUESS (confidence: low)
    Map_0064c470 m_kMap;  // src: GUESS (confidence: low)
    int m_i0cc;  // src: GUESS (confidence: low)
    Object_00481510 m_kHeap;  // src: GUESS (confidence: low)
};

Pending_0064c470::Pending_0064c470()
    : m_i000(16), m_i004(0), m_i08c(0), m_i090(0), m_i094(0), m_i098(0), m_pkOwner(&g_kOwner_00c2e918), m_kHeap(0x4000)
{
}
