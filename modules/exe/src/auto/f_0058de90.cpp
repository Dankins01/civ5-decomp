// c5d-cflags: -/EHsc -/GL
// Gives everything the entries of a name-to-model map hold back and empties the map, then releases the handles.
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

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// Temporary narrow string (f_007975e0.cpp); only what the destructor needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    ~SaveString_007975e0()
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

// src: GUESS (confidence: low)
struct Value_0058d830
{
    int m_a[0x30];
};


// src: GUESS (confidence: low)
class Cache_004b8280
{
public:
    // src: GUESS (confidence: low) [0x0045a540]
    void Release(int iHandle);
};
// src: GUESS (confidence: low) [0x03fcf180]
extern Cache_004b8280 g_kCache_03fcf180;

// src: GUESS (confidence: low)
class TextureData_0055b6f0
{
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    ~TextureData_0055b6f0();
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
};

// src: GUESS (confidence: low)
struct Buffer_0058de90
{
    ~Buffer_0058de90() { FireFreeAligned(m_pData); }
    // src: GUESS (confidence: low)
    static void operator delete(void* pBlock) { FStringFree(pBlock); }
    void* m_pData;  // src: GUESS (confidence: low)
};

// What a map entry holds after its name.
// src: GUESS (confidence: low)
struct Model_0058de90
{
    // src: GUESS (confidence: low)
    unsigned int m_uiNumHandles;
    // src: GUESS (confidence: low)
    int m_aiHandles[1];
    // src: GUESS (confidence: low)
    Buffer_0058de90* m_pBuffer;
    // src: GUESS (confidence: low)
    int m_iHandleA;
    // src: GUESS (confidence: low)
    TextureData_0055b6f0* m_pTexture;
    // src: GUESS (confidence: low)
    int m_iHandleB;
    // src: GUESS (confidence: low)
    void* m_pBlock;
    // src: GUESS (confidence: low)
    int m_ai1c[0x13];
    // src: GUESS (confidence: low)
    int m_iUsers;
};

// src: GUESS (confidence: low)
typedef std::map<SaveString_007975e0, Value_0058d830, std::less<SaveString_007975e0>, FSTL_Tagged_Allocator<std::pair<const SaveString_007975e0, Value_0058d830>, 0, 46, 0>> ModelMap_0058de90;
// The same map, as f_0058e190.cpp declares it for its erase function.
// src: GUESS (confidence: low)
struct Node_0058e190;
// src: GUESS (confidence: low)
struct Iterator_0058e190
{
    Iterator_0058e190();
    Node_0058e190* m_pNode;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Tree_0058e190
{
public:
    // src: GUESS (confidence: low) [0x0058d480]
    Iterator_0058e190 Erase(Iterator_0058e190 kWhere);
};

// src: GUESS (confidence: low)
class Library_0058f050
{
public:
    // src: GUESS (confidence: low) [0x0058de90]
    void ReleaseUnused_0058de90();
private:
    // src: GUESS (confidence: low)
    ModelMap_0058de90 m_kModels;
};

void Library_0058f050::ReleaseUnused_0058de90()
{
    ModelMap_0058de90::iterator i = m_kModels.begin();
    while (i != m_kModels.end())
    {
        if (reinterpret_cast<Model_0058de90&>(i->second).m_iUsers <= 0)
        {
        delete reinterpret_cast<Model_0058de90&>(i->second).m_pBuffer;
        reinterpret_cast<Model_0058de90&>(i->second).m_pBuffer = 0;
        delete reinterpret_cast<Model_0058de90&>(i->second).m_pTexture;
        reinterpret_cast<Model_0058de90&>(i->second).m_pTexture = 0;
        FStringFree(reinterpret_cast<Model_0058de90&>(i->second).m_pBlock);
        reinterpret_cast<Model_0058de90&>(i->second).m_pBlock = 0;
        g_kCache_03fcf180.Release(reinterpret_cast<Model_0058de90&>(i->second).m_iHandleA);
        g_kCache_03fcf180.Release(reinterpret_cast<Model_0058de90&>(i->second).m_iHandleB);
        if (reinterpret_cast<Model_0058de90&>(i->second).m_uiNumHandles >= 1)
            g_kCache_03fcf180.Release(reinterpret_cast<Model_0058de90&>(i->second).m_aiHandles[0]);
        reinterpret_cast<Tree_0058e190&>(m_kModels).Erase(reinterpret_cast<Iterator_0058e190&>(i));
        i = m_kModels.begin();
        }
        else
        {
            ++i;
        }
    }
}
