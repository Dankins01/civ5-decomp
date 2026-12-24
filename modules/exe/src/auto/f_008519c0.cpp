// c5d-cflags: -/EHsc -/GL
// Destructor: lets go of the objects it counted a reference to, then its three lists.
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
// src: GUESS (confidence: low)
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
    // src: GUESS (confidence: low)
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}

    // src: SDK
    pointer allocate(size_type nCount)
    {
        // Every block comes from the aligned allocator, tagged with this allocator's pool.
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 0x19b, pool_type, 0);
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
class Counted_008519c0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_008519c0();
    // src: GUESS (confidence: low)
    __forceinline void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }

    int m_iReferences;  // src: GUESS (confidence: low)
};
typedef std::vector<int, FSTL_Tagged_Allocator<int, 0, 27> > Ints_008519c0;
typedef std::vector<Counted_008519c0*, FSTL_Tagged_Allocator<Counted_008519c0*, 0, 27> > Counteds_008519c0;
// src: GUESS (confidence: low)
class Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Object_00851970();
private:
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        const Counteds_008519c0::iterator itEnd = m_kObjects.end();
        for (Counteds_008519c0::iterator it = m_kObjects.begin(); it != itEnd; ++it)
            (*it)->Release();
        m_kObjects.clear();
        m_kSecond.clear();
        m_kFirst.clear();
    }

    int m_ai0000[0x4e5];  // src: GUESS (confidence: low)
    Ints_008519c0 m_kFirst;  // +0x1394, src: GUESS (confidence: low)
    Counteds_008519c0 m_kObjects;  // src: GUESS (confidence: low)
    Ints_008519c0 m_kSecond;  // src: GUESS (confidence: low)
};
Object_00851970::~Object_00851970()
{
    Clear();
}
