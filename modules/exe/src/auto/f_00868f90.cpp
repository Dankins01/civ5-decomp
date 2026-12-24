// c5d-cflags: -/EHsc -/GL +/GS-
// Looks a texture up by name and says so in the log; null when there is none.
#include <string.h>
#include <map>
#include "FStringA.h"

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

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    SaveString_007975e0(const SaveString_007975e0& kOther)
    {
        m_pszData = (char*)GetInitData() + 0x0c;
        Assign(((const Header*)kOther.m_pszData - 1)->m_iLength, kOther.m_pszData, 0);
    }
    // src: GUESS (confidence: low)
    __forceinline SaveString_007975e0() { m_pszData = (char*)GetInitData() + 0x0c; }
    // src: GUESS (confidence: low)
    __forceinline ~SaveString_007975e0()
    {
        Header* pBlock = (Header*)m_pszData - 1;
        if (pBlock != 0 && pBlock != GetInitData() && pBlock->m_sNoFree == 0)
            FStringFree(pBlock);
        m_pszData = 0;
        m_pszData = (char*)GetInitData() + 0x0c;
    }
    // src: GUESS (confidence: low)
    __forceinline void operator=(const char* szText) { Assign(szText ? strlen(szText) : 0, szText, 0); }
    // src: EXE [0x0045e5c0]
    static void* GetInitData();
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iStart);
};

// Reference-counted object (as in f_00843500); only the count is used here.
// src: GUESS (confidence: low)
class RefCounted_00843500
{
public:
    virtual ~RefCounted_00843500();

    void IncRef()
    {
        ++m_iRefCount;
    }

private:
    int m_iRefCount;   // +0x04
};

// src: GUESS (confidence: low)
struct RefPtr_00843500
{
    RefCounted_00843500* m_pObject;

    RefPtr_00843500(const RefPtr_00843500& kOther)
        : m_pObject(kOther.m_pObject)
    {
        if (m_pObject)
            m_pObject->IncRef();
    }
};

// src: GUESS (confidence: low)
struct Value_00868b50
{
    int m_i00;                       // +0x00
    int m_i04;                       // +0x04
    // src: GUESS (confidence: low)
    RefPtr_00843500 m_kRef;          // +0x08
};

// The map's order: the C runtime's string compare on the text.
// src: GUESS (confidence: medium)
inline bool operator<(const SaveString_007975e0& kLeft, const SaveString_007975e0& kRight)
{
    return strcmp(kLeft.m_pszData, kRight.m_pszData) < 0;
}


// Room for a string's text on the stack.
// src: GUESS (confidence: low)
class FixedBuffer_0045da80
{
public:
    // src: GUESS (confidence: low) [0x0045da80]
    FixedBuffer_0045da80(SaveString_007975e0& strUser);
    char m_ac00[0x110];  // src: GUESS (confidence: low)
};

// Does nothing in this build.
// src: GUESS (confidence: low) [0x00422eb0]
bool __cdecl AssertMsg_0086ecb0(int iCondition, const char* szFormat, ...);

// src: LIB
typedef std::map<SaveString_007975e0, Value_00868b50, std::less<SaveString_007975e0>,
    FSTL_Tagged_Allocator<std::pair<const SaveString_007975e0, Value_00868b50>, 0, 33> > Map_00868f90;
// src: GUESS (confidence: low)
struct Position_00868f90
{
    void* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Lookup_00868f90
{
public:
    // src: LIB [0x00868c60]
    Position_00868f90 Find(const SaveString_007975e0& strKey);
};
// src: GUESS (confidence: low)
class Textures_00868f90
{
public:
    // src: GUESS (confidence: low) [0x00868f90]
    RefCounted_00843500* Get(const char* szName);

    int m_i00;
    int m_iLog;               // +0x04, src: GUESS (confidence: low)
    Map_00868f90 m_kTextures;  // +0x08, src: GUESS (confidence: low)
};

RefCounted_00843500* Textures_00868f90::Get(const char* szName)
{
    SaveString_007975e0 strName;
    FixedBuffer_0045da80 kRoom(strName);
    strName = szName;
    Position_00868f90 kFound = reinterpret_cast<Lookup_00868f90&>(m_kTextures).Find(strName);
    Map_00868f90::iterator it = reinterpret_cast<Map_00868f90::iterator&>(kFound);
    if (it != m_kTextures.end())
    {
        RefCounted_00843500* pTexture = it->second.m_kRef.m_pObject;
        AssertMsg_0086ecb0(m_iLog, "TEXTURE: %s get at 0x%x", szName, pTexture);
        return pTexture;
    }
    return 0;
}
