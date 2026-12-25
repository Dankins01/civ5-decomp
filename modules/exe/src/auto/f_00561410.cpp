// c5d-cflags: -/EHsc -/GL
// Destroys a font texture: gives its texture and picture back, then its glyph map, its lists and its name.
#include <map>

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

// src: GUESS (confidence: low)
struct V680c30
{
    // src: GUESS (confidence: low)
    int m_aiData[1];
};

typedef std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680c30>, 0, 0>, false> > Tree_00680c30;

// Built elsewhere for the game's own element type, so this is only declared here.
// src: LIB [0x00680680]
template <> std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,FSTL_Tagged_Allocator<std::pair<int const ,V680c30>, 0, 0>,0> >::iterator std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,FSTL_Tagged_Allocator<std::pair<int const ,V680c30>, 0, 0>,0> >::erase(std::_Tree<std::_Tmap_traits<int,V680c30,std::less<int>,FSTL_Tagged_Allocator<std::pair<int const ,V680c30>, 0, 0>,0> >::const_iterator);


// Built in f_00680c30.cpp.
// src: LIB [0x00680c30]
template <> Tree_00680c30::iterator Tree_00680c30::erase(const_iterator, const_iterator);

// src: GUESS (confidence: low)
typedef std::map<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0,
    0> > Map_00561410;

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low) [0x0045e5c0]
void* GetInitData_00561410();
// src: GUESS (confidence: low)
class String_00561410
{
public:
    // src: GUESS (confidence: low)
    struct Header
    {
        int m_iCapacity;   // src: GUESS (confidence: low)
        int m_iLength;     // src: GUESS (confidence: low)
        short m_sRefs;     // src: GUESS (confidence: low)
        short m_sNoFree;   // src: GUESS (confidence: low)
    };
    // src: GUESS (confidence: low)
    __forceinline ~String_00561410()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData_00561410() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData_00561410() + 0x0c;
    }
    char* m_pszData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iTexture);
    int m_i00;
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;
// src: GUESS (confidence: low)
class Entry_0082a120
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~Entry_0082a120() { Register(); }
    // src: GUESS (confidence: low) [0x0082a120]
    void Register();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;
};
// src: GUESS (confidence: low)
struct Plain_00561410
{
    // src: GUESS (confidence: low)
    __forceinline ~Plain_00561410() { FireFreeAligned(m_pData); }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Vector_00561410
{
    // src: GUESS (confidence: low)
    __forceinline ~Vector_00561410() { Free(m_pData, m_uiSize); }
    // src: GUESS (confidence: low)
    __forceinline void Free(void* pData, unsigned int uiSize)
    {
        for (unsigned int i = 0; i < uiSize; ++i)
            ;
        FireFreeAligned(pData);
    }
    void* m_pData;          // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMax;   // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Object_00561410
{
public:
    // src: GUESS (confidence: low) [0x00561410]
    ~Object_00561410();
    char m_ac00000[0x40c14];
    Entry_0082a120* m_pPicture;  // +0x40c14, src: GUESS (confidence: low)
    int m_iTexture;              // +0x40c18, src: GUESS (confidence: low)
    String_00561410 m_strName;    // +0x40c1c, src: GUESS (confidence: low)
    Vector_00561410 m_kFirst;     // +0x40c20, src: GUESS (confidence: low)
    Vector_00561410 m_kSecond;    // +0x40c2c, src: GUESS (confidence: low)
    Vector_00561410 m_kThird;     // +0x40c38, src: GUESS (confidence: low)
    Map_00561410 m_kGlyphs;       // +0x40c44, src: GUESS (confidence: low)
};

Object_00561410::~Object_00561410()
{
    g_kCache_03fcf180.Release(m_iTexture);
    m_iTexture = 0;
    delete m_pPicture;
    m_pPicture = 0;
}
