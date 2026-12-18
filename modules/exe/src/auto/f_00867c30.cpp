// c5d-cflags: -/EHsc -/GL
// Constructor of an unknown class with two polymorphic bases (vtables 0x009cc900 and 0x009cc8c8;
// the second base's own vtable is 0x009cc26c): an int, an index set to -1, a flag, a std::vector
// in FSTL pool 36 that is reserved for 0 right away (its reserve is 0x008675a0, with the types as
// in f_008675a0.cpp) next to a zeroed count, and a FireWorks string.
#include "FStringA.h"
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
struct Elem_008675a0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// Temporary narrow string (as in f_007975e0); only what this needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low)
class BaseA_00867c30
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0() = 0;
};

// src: GUESS (confidence: low) [0x009cc26c]
class BaseB_00867c30
{
public:
    // src: GUESS (confidence: low)
    virtual void Unknown0() = 0;
};

// src: GUESS (confidence: low)
struct VecHolder_00867c30
{
    VecHolder_00867c30()
    {
        m_vec.reserve(0);
        m_iCount = 0;
    }

    // src: GUESS (confidence: low)
    std::vector<Elem_008675a0, FSTL_Tagged_Allocator<Elem_008675a0, 0, 36> > m_vec;
    // src: GUESS (confidence: low)
    int m_iCount;
};

// src: GUESS (confidence: low) [0x009cc900]
class Owner_00867c30 : public BaseA_00867c30, public BaseB_00867c30
{
public:
    Owner_00867c30();

    // src: GUESS (confidence: low)
    int m_i08;
    // src: GUESS (confidence: low)
    int m_iIndex;                     // +0x0c
    // src: GUESS (confidence: low)
    bool m_bFlag;                     // +0x10
    // src: GUESS (confidence: low)
    VecHolder_00867c30 m_kItems;      // +0x14
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x28
};

// src: GUESS (confidence: low) [0x00867c30]
Owner_00867c30::Owner_00867c30() : m_i08(0), m_iIndex(-1), m_bFlag(false)
{
}
