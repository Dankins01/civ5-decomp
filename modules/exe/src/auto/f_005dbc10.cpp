// c5d-cflags: -/EHsc -/GL
// Shuts the city banners and unit flags down: takes their three handlers out, and gives back the movie, the lists and
// the buffer.
#include <list>
#include <set>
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

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
struct Delegate_007177c0
{
    __forceinline Delegate_007177c0(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_0071f560
{
    __forceinline Delegate_0071f560(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Delegate_0068b240
{
    __forceinline Delegate_0068b240(void* pContext, void (*pfnHandler)())
    {
        m_pfnHandler = pfnHandler;
        m_pContext = pContext;
    }
    int m_iUnset;  // src: GUESS (confidence: low)
    void* m_pContext;  // src: GUESS (confidence: low)
    void (*m_pfnHandler)();  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0049a410]
void Unregister_007177c0(const Delegate_007177c0& kDelegate);
// src: GUESS (confidence: low) [0x0049a510]
void Unregister_0071f560(const Delegate_0071f560& kDelegate);
// src: GUESS (confidence: low) [0x005d87c0]
void Attach5_0068b240(const Delegate_0068b240& kDelegate);
// The handlers, which are methods.
// src: GUESS (confidence: low) [0x005db860]
void OnFirst_005dbc10();
// src: GUESS (confidence: low) [0x005d5a00]
void OnSecond_005dbc10();
// src: GUESS (confidence: low) [0x005d5a30]
void OnThird_005dbc10();
// src: GUESS (confidence: low)
class Shape_005dbc10
{
public:
    virtual ~Shape_005dbc10();
};
// src: GUESS (confidence: low)
class Model_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x0045a5e0]
    ~Model_005dbc10();
    void operator delete(void* pBlock) { FStringFree(pBlock); }
    Shape_005dbc10* m_pkShape;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Blocks_005dbc10
{
public:
    __forceinline ~Blocks_005dbc10()
    {
        if (m_pkData)
            FreeAligned_004959d0(m_pkData);
        m_pkData = 0;
        m_uiSize = 0;
        m_uiMaximum = 0;
    }
    int* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Free_005dbc10
{
public:
    void operator delete(void* pBlock) { FStringFree(pBlock); }
    int m_i00;  // src: GUESS (confidence: low)
    std::list<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 0> > m_kItems;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
    Blocks_005dbc10 m_kBlocks;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Movie_0044d0f0
{
public:
    // src: GUESS (confidence: low) [0x0044d0f0]
    void FreeAll();
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Scene_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x00458cc0]
    void Clear();
    char m_ac000[0x11d8 - 0x28];  // src: GUESS (confidence: low)
};
// The engine's allocator that holds its pool; only its size matters here.
// src: GUESS (confidence: low)
template <typename T> class PoolAllocator_005dbc10 : public std::allocator<T>
{
public:
    // src: LIB
    template <typename U> struct rebind
    {
        typedef PoolAllocator_005dbc10<U> other;
    };
    // src: GUESS (confidence: low)
    PoolAllocator_005dbc10();
    // src: GUESS (confidence: low)
    template <typename U> PoolAllocator_005dbc10(const PoolAllocator_005dbc10<U>&);
    void* m_pkPool;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Set_005dbc10 : public std::set<int, std::less<int>, PoolAllocator_005dbc10<int> >
{
    int m_ai18[3];  // src: GUESS (confidence: low)
};
// src: LIB [0x00627510]
template <> void std::_Tree<std::_Tset_traits<int, std::less<int>, PoolAllocator_005dbc10<int>,
    false> >::_Erase(_Nodeptr);
// src: GUESS (confidence: low) [0x00a2da94]
extern Set_005dbc10 g_kSet_00a2da94;
// src: GUESS (confidence: low) [0x00a2dab8]
extern Set_005dbc10 g_kSet_00a2dab8;
// src: GUESS (confidence: low) [0x00a2dadc]
extern Set_005dbc10 g_kSet_00a2dadc;
// src: GUESS (confidence: low)
class Icons_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005cbdd0]
    void clear();
    int m_ai00[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00c4fc90]
extern Icons_005dbc10 g_kIcons_00c4fc90;
// src: GUESS (confidence: low) [0x00c4fc9c]
extern Icons_005dbc10 g_kIcons_00c4fc9c;
// src: GUESS (confidence: low) [0x00c4fca8]
extern Icons_005dbc10 g_kIcons_00c4fca8;
// src: GUESS (confidence: low) [0x00c4fcb4]
extern Icons_005dbc10 g_kIcons_00c4fcb4;
// src: GUESS (confidence: low) [0x00c4fcc0]
extern Icons_005dbc10 g_kIcons_00c4fcc0;
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x0045a3b0]
    int Release(int iHandle);
};
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low)
class Banners_005dbc10
{
public:
    // src: GUESS (confidence: low) [0x005dbc10]
    void Close();
    char m_ac0000[0x28];  // src: GUESS (confidence: low)
    Scene_005dbc10 m_kScene;  // src: GUESS (confidence: low)
    Movie_0044d0f0 m_kMovie;  // src: GUESS (confidence: low)
    Model_005dbc10* m_pkModel;  // src: GUESS (confidence: low)
    char m_ac11fc[0x1c];  // src: GUESS (confidence: low)
    Free_005dbc10* m_pkFree;  // src: GUESS (confidence: low)
    char m_ac121c[0x54];  // src: GUESS (confidence: low)
    int m_iBuffer;  // src: GUESS (confidence: low)
    char m_ac1274[0xc];  // src: GUESS (confidence: low)
    unsigned char m_ucFlags;  // src: GUESS (confidence: low)
};

void Banners_005dbc10::Close()
{
    m_ucFlags &= ~1;
    Unregister_007177c0(Delegate_007177c0(this, OnFirst_005dbc10));
    Unregister_0071f560(Delegate_0071f560(this, OnSecond_005dbc10));
    Attach5_0068b240(Delegate_0068b240(this, OnThird_005dbc10));
    if (m_pkModel)
    {
        if (m_pkModel->m_pkShape)
        {
            delete m_pkModel->m_pkShape;
            m_pkModel->m_pkShape = 0;
        }
        delete m_pkModel;
        m_pkModel = 0;
    }
    if (m_pkFree)
    {
        delete m_pkFree;
        m_pkFree = 0;
    }
    m_kMovie.FreeAll();
    m_kScene.Clear();
    g_kSet_00a2da94.clear();
    g_kSet_00a2dab8.clear();
    g_kSet_00a2dadc.clear();
    g_kIcons_00c4fc90.clear();
    g_kIcons_00c4fc9c.clear();
    g_kIcons_00c4fca8.clear();
    g_kIcons_00c4fcb4.clear();
    g_kIcons_00c4fcc0.clear();
    if (m_iBuffer != -1)
    {
        g_kIndexBuffers_02ef9700.Release(m_iBuffer);
        m_iBuffer = -1;
    }
}
