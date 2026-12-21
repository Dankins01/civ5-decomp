// c5d-cflags: -/EHsc -/GL
#include <list>
#include <vector>
#include "FCriticalSection.h"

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
// Destructor of an unknown class (nothing in the body): the members are destroyed last
// first: a std::vector (+0x68), a critical section (+0x50), three more vectors (+0x40, +0x30,
// +0x14), then a std::list of plain values (+0x08), whose _Tidy (f_005a7b20.cpp, merged) it
// jumps to. The critical section's destructor call goes to 0x0045e100, FCriticalSection::Delete;
// the SDK's FCriticalSection has a destructor (likely folded there, same body), but
// FCriticalSection.h here doesn't declare one, so a small holder calls Delete() instead.

// src: GUESS (confidence: low)
struct CritSecHolder_00870090
{
    ~CritSecHolder_00870090() { m_kLock.Delete(); }

    // src: GUESS (confidence: low)
    FCriticalSection m_kLock;
};

// src: GUESS (confidence: low)
class Owner_00870090
{
public:
    ~Owner_00870090();

private:
    // src: GUESS (confidence: low)
    int m_ai00[2];
    // src: GUESS (confidence: low)
    std::list<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 0> > m_kList;            // +0x08
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues14;               // +0x14
    unsigned char m_pad24[0x30 - 0x24];
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues30;               // +0x30
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues40;               // +0x40
    // src: GUESS (confidence: low)
    CritSecHolder_00870090 m_kLock;             // +0x50
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues68;               // +0x68
};

// src: GUESS (confidence: low) [0x00870090]
Owner_00870090::~Owner_00870090()
{
}
