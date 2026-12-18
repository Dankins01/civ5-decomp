// c5d-cflags: -/EHsc -/GL
// Constructor of an unknown class: the first 0x40c08 bytes are left alone; then five zeroed
// ints, a FireWorks string, three empty FireWorks vectors and a std::set of 8-byte elements in
// FSTL pool 19 (its _Tree::_Init is 0x00627870, with the types as in f_00627870.cpp).
#include "FStringA.h"
#include <set>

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
struct Elem_00627870
{
    // src: GUESS (confidence: low)
    int m_ai[2];

    bool operator<(const Elem_00627870& kOther) const { return m_ai[0] < kOther.m_ai[0]; }
};

// FFastVector.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16da8]
extern const char g_szFile_00a16da8[];

// FireWorks container pieces (FFastVector.h), only what the default constructor needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
protected:
    // src: SDK
    BaseVector() : m_pData(0), m_uiCurrSize(0), m_uiCurrMaxSize(0) {}

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    FFastVector(unsigned int uiStartingMaxSize = 0) { this->m_pData = Alloc(uiStartingMaxSize); }

    // src: SDK
    T* Alloc(unsigned int uiCount)
    {
        if (uiCount > 0)
        {
            T* pBlock = (T*)FireMallocAligned(uiCount * sizeof(T), __alignof(T), g_szFile_00a16da8, 85,
                                              AllocPool, nSubID);
            this->m_uiCurrMaxSize = uiCount;
            return pBlock;
        }
        return 0;
    }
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
struct Item_00561770
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
class Owner_00561770
{
public:
    Owner_00561770();

    // src: GUESS (confidence: low)
    unsigned char m_abData[0x40c08];
    // src: GUESS (confidence: low)
    int m_i40c08;
    // src: GUESS (confidence: low)
    int m_i40c0c;
    // src: GUESS (confidence: low)
    int m_i40c10;
    // src: GUESS (confidence: low)
    int m_i40c14;
    // src: GUESS (confidence: low)
    int m_i40c18;
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x40c1c
    // src: GUESS (confidence: low)
    FFastVector<Item_00561770, true, 0, 0> m_vecA;    // +0x40c20
    // src: GUESS (confidence: low)
    FFastVector<Item_00561770, true, 0, 0> m_vecB;    // +0x40c2c
    // src: GUESS (confidence: low)
    FFastVector<Item_00561770, true, 0, 0> m_vecC;    // +0x40c38
    // src: GUESS (confidence: low)
    std::set<Elem_00627870, std::less<Elem_00627870>, FSTL_Tagged_Allocator<Elem_00627870, 0, 19> > m_kSet;    // +0x40c44
};

// src: GUESS (confidence: low) [0x00561770]
Owner_00561770::Owner_00561770() : m_i40c08(0), m_i40c0c(0), m_i40c10(0), m_i40c14(0), m_i40c18(0)
{
}
