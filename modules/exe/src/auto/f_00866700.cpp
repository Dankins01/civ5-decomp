// c5d-cflags: -/EHsc -/GL
#include "FStringA.h"
#include <vector>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_00a16e20[];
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
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };
    FSTL_Tagged_Allocator() {}
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_00a16e20, 411, pool_type, 0);
    }
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    void destroy(pointer pObject) { pObject->~T(); }
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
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
    int m_ai[1];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Header
{
    int m_iCapacity;  // src: GUESS (confidence: low)
    int m_iLength;  // src: GUESS (confidence: low)
    short m_sField08;  // src: GUESS (confidence: low)
    short m_sNoFree;  // src: GUESS (confidence: low)
};
void FStringFree(void* pBlock);
// src: GUESS (confidence: low)
class SaveString_007975e0 : public FStringA
{
public:
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    static void* GetInitData();
};
// src: GUESS (confidence: low)
class BaseA_00866700
{
public:
    ~BaseA_00866700() {}
    virtual void Unknown0() = 0;
};
// src: GUESS (confidence: low)
class BaseB_00866700
{
public:
    ~BaseB_00866700() {}
    virtual void Unknown0() = 0;
};
// src: GUESS (confidence: low)
struct VecHolder_00866700
{
    std::vector<Elem_008675a0, FSTL_Tagged_Allocator<Elem_008675a0, 0, 36> > m_vec;  // src: GUESS (confidence: low)
    int m_iCount;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00866700 : public BaseA_00866700, public BaseB_00866700
{
public:
    ~Owner_00866700();
    void Clear();
    int m_i08;  // src: GUESS (confidence: low)
    int m_iIndex;  // src: GUESS (confidence: low)
    bool m_bFlag;  // src: GUESS (confidence: low)
    VecHolder_00866700 m_kItems;  // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;  // src: GUESS (confidence: low)
};
Owner_00866700::~Owner_00866700()
{
    Clear();
}
