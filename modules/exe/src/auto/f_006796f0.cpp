// c5d-cflags: -/EHsc -/GL
// Registers a name: its CRC-32 (the checksum of f_006e4270.cpp) becomes the key in the map of
// f_00678d90.cpp, and the value is stored there unless the key already has one. The map's setup is
// copied from f_006787b0.cpp.
#include <string.h>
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
struct Elem_00677ac0
{
    // src: GUESS (confidence: low)
    unsigned int m_aui[2];

    bool operator<(const Elem_00677ac0& kOther) const { return m_aui[0] < kOther.m_aui[0]; }
};

typedef std::set<Elem_00677ac0, std::less<Elem_00677ac0>, FSTL_Tagged_Allocator<Elem_00677ac0, 0, 19> >
    ElemSet_00677ac0;

// The set, used as a map from the first number to the second.
// src: GUESS (confidence: low)
class ElemMap_00678d90 : public ElemSet_00677ac0
{
public:
    unsigned int& Get(const unsigned int& uKey);  // src: GUESS (confidence: low) [0x00678d90]
};

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
class NameTable_006796f0
{
public:
    // src: GUESS (confidence: low) [0x006796f0]
    void Register(const char* pszName, unsigned int uValue);

    // src: GUESS (confidence: low)
    char m_pad000[0x588];
    // src: GUESS (confidence: low)
    ElemMap_00678d90 m_kNames;  // +0x588
};

void NameTable_006796f0::Register(const char* pszName, unsigned int uValue)
{
    unsigned int uKey = g_kCrc32_00b48858.Update((const unsigned char*)pszName,
                                                 pszName ? (unsigned int)strlen(pszName) : 0, 0xffffffff);
    if (m_kNames.Get(uKey) == 0)
        m_kNames.Get(uKey) = uValue;
}
