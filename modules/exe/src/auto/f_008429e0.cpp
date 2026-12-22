// c5d-cflags: -/EHsc -/GL -/Ob1 +/Ob2
// Destructor of the class that f_00842780 constructs (vtable 0x009c9820): the body calls the
// clean-up at 0x00842810, then the array at +0x60, the int-keyed hash_map and the name string go.
#include "FStringA.h"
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

// src: GUESS (confidence: low)
struct Value_008426a0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

// Temporary narrow string (as in f_007975e0); only what this needs is declared.
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0); only what this needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: medium)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x009c9820]
class Owner_00842780
{
public:
    // src: GUESS (confidence: low) [0x008429e0]
    virtual ~Owner_00842780();
    // src: GUESS (confidence: low) [0x00842810]
    void Clear();

    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x04
    // src: GUESS (confidence: low)
    stdext::hash_map<int, Value_008426a0, stdext::hash_compare<int, std::less<int> >,
                     FSTL_Tagged_Allocator<std::pair<const int, Value_008426a0>, 0, 12> > m_kMap;    // +0x08
    // src: GUESS (confidence: low)
    bool m_bFlag;                     // +0x34
    // src: GUESS (confidence: low)
    int m_ai38[7];
    // src: GUESS (confidence: low)
    int m_iIndex;                     // +0x54
    // src: GUESS (confidence: low)
    int m_ai58[2];
    // src: GUESS (confidence: low)
    struct Array
    {
        // src: GUESS (confidence: low)
        __forceinline ~Array()
        {
            if (m_pBegin != 0)
                FireFreeAligned(m_pBegin);
            m_pBegin = 0;
            m_pEnd = 0;
            m_pLimit = 0;
        }
        // src: GUESS (confidence: low)
        int* m_pBegin;
        // src: GUESS (confidence: low)
        int* m_pEnd;
        // src: GUESS (confidence: low)
        int* m_pLimit;
    };
    // src: GUESS (confidence: low)
    Array m_kArray;                   // +0x60
};

// src: GUESS (confidence: low) [0x008429e0]
Owner_00842780::~Owner_00842780()
{
    Clear();
}
