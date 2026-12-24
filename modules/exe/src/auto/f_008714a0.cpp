// c5d-cflags: -/EHsc -/GL
#include <vector>
// Drops all the sounds that are kept, each with its path, and the list of what plays.
#include <memory>
#include "FStringA.h"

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
// std::_Destroy_range for 0xb0-byte records that start with a FireWorks string, emitted on
// its own.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (as in f_007975e0.cpp); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // Gives the memory back through the game's plain free hook.
    // src: GUESS (confidence: low)
    __forceinline void operator delete(void* pBlock) { FStringFree(pBlock); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// src: GUESS (confidence: low)
struct Record_008714a0
{
    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x00
    unsigned char m_pad04[0xa4];  // src: GUESS (confidence: low)
    SaveString_007975e0* m_pstrPath;  // +0xa8, src: GUESS (confidence: low)
    int m_iac;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low) [0x00782dd0]
    Record_008714a0& operator=(const Record_008714a0& kOther);
};

// Built in a file of its own.
// src: LIB [0x00783150]
template <> void std::_Destroy_range<FSTL_Tagged_Allocator<Record_008714a0, 0, 0> >(Record_008714a0*,
        Record_008714a0*, FSTL_Tagged_Allocator<Record_008714a0, 0, 0>&, std::_Nonscalar_ptr_iterator_tag);
// src: GUESS (confidence: low)
class Elem_0086f300
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Elem_0086f300();

    int m_a[0x12];  // src: GUESS (confidence: low)
};
typedef std::vector<Elem_0086f300> Vector_0086f300;
// src: LIB
template <> inline void std::allocator<Elem_0086f300>::deallocate(pointer pMemory, size_type)
{
    FStringFree(pMemory);
}
// Built in a file of its own.
// src: LIB [0x007830a0]
template <> Vector_0086f300::iterator Vector_0086f300::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
class Manager_008714a0
{
public:
    // src: GUESS (confidence: low) [0x008714a0]
    void Clear();
private:
    int m_i00;  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    std::vector<Record_008714a0, FSTL_Tagged_Allocator<Record_008714a0, 0, 0> > m_kRecords;
    int m_ai14[14];  // src: GUESS (confidence: low)
    Vector_0086f300 m_kPlaying;  // +0x4c, src: GUESS (confidence: low)
};
void Manager_008714a0::Clear()
{
    for (unsigned int i = 0; i < m_kRecords.size(); ++i)
    {
        SaveString_007975e0*& pstrPath = m_kRecords[i].m_pstrPath;
        delete pstrPath;
        pstrPath = 0;
    }
    m_kRecords.clear();
    m_kPlaying.clear();
}
