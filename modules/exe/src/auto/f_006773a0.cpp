// c5d-cflags: -/EHsc -/GL
// Shuts a screen of the user interface: tells its script, takes it off the popup queue, deletes its children and lets
// go of everything that it holds.
#include <map>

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
class LuaValue_006773a0
{
public:
    // src: GUESS (confidence: low)
    __forceinline ~LuaValue_006773a0() { Release(); }
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    void* m_pState;
    int m_iRef;
};
// src: GUESS (confidence: low)
class LuaFunction_006773a0
{
public:
    // src: GUESS (confidence: low) [0x00674a50]
    LuaValue_006773a0 Call();
    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    void* m_pState;
    int m_iRef;
};

// src: GUESS (confidence: low)
class String_006773a0
{
public:
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iStart, const char* szText, int iLength);

    char m_ac[0x54];
};

// src: GUESS (confidence: low) [0x0096f773]
extern const char g_szEmpty_0096f773[];

// src: GUESS (confidence: low)
class Screen_006773a0;
// src: GUESS (confidence: low)
class Interface_006773a0
{
public:
    // src: GUESS (confidence: low) [0x00681fc0]
    void DequeuePopup(Screen_006773a0* pScreen);

    char m_ac000[0x6e4];
    bool m_bClosing;  // +0x6e4
};
// src: GUESS (confidence: low) [0x02c5941c]
extern Interface_006773a0* g_pInterface_006773a0;

// src: GUESS (confidence: low)
class Control_006773a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Unused00();
    // src: GUESS (confidence: low)
    virtual void Unused01();
    // src: GUESS (confidence: low)
    virtual void Unused02();
    // src: GUESS (confidence: low)
    virtual void Unused03();
    // src: GUESS (confidence: low)
    virtual void Unused04();
    // src: GUESS (confidence: low)
    virtual void Unused05();
    // src: GUESS (confidence: low)
    virtual void Unused06();
    // src: GUESS (confidence: low)
    virtual void Unused07();
    // src: GUESS (confidence: low)
    virtual void Unused08();
    // src: GUESS (confidence: low)
    virtual void Unused09();
    // src: GUESS (confidence: low)
    virtual void Unused0a();
    // src: GUESS (confidence: low)
    virtual void Unused0b();
    // src: GUESS (confidence: low)
    virtual void Unused0c();
    // src: GUESS (confidence: low)
    virtual void Unused0d();
    // src: GUESS (confidence: low)
    virtual void Unused0e();
    // src: GUESS (confidence: low)
    virtual void Unused0f();
    // src: GUESS (confidence: low)
    virtual void Unused10();
    // src: GUESS (confidence: low)
    virtual void Unused11();
    // src: GUESS (confidence: low)
    virtual void Unused12();
    // src: GUESS (confidence: low)
    virtual void Unused13();
    // src: GUESS (confidence: low)
    virtual void Unused14();
    // src: GUESS (confidence: low)
    virtual void Unused15();
    // src: GUESS (confidence: low)
    virtual void Unused16();
    // src: GUESS (confidence: low)
    virtual void Unused17();
    // src: GUESS (confidence: low)
    virtual void Unused18();
    // src: GUESS (confidence: low)
    virtual void Unused19();
    // src: GUESS (confidence: low)
    virtual void Unused1a();
    // src: GUESS (confidence: low)
    virtual void Unused1b();
    // src: GUESS (confidence: low)
    virtual void Unused1c();
    // src: GUESS (confidence: low)
    virtual void Unused1d();
    // src: GUESS (confidence: low)
    virtual void Unused1e();
    // src: GUESS (confidence: low)
    virtual void Unused1f();
    // src: GUESS (confidence: low)
    virtual void Unused20();
    // src: GUESS (confidence: low)
    virtual void Destroy();

    char m_ac04[0x3c];
    unsigned int m_uiFlags;  // +0x40
};
// src: GUESS (confidence: low)
class ControlList_006773a0
{
public:
    // src: GUESS (confidence: low)
    virtual void Destroy();
    // src: GUESS (confidence: low)
    __forceinline Control_006773a0** Begin() { return m_apControls; }
    // src: GUESS (confidence: low)
    __forceinline Control_006773a0** End() { return m_apControls + m_uiCount; }

    Control_006773a0** m_apControls;
    unsigned int m_uiCount;
};
// src: GUESS (confidence: low)
class Context_006773a0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Context_006773a0();
};

// src: GUESS (confidence: low)
class Screen_006773a0
{
public:
    // src: GUESS (confidence: low) [0x006773a0]
    void Shut();

    char m_ac000[0x40];
    unsigned int m_uiFlags;             // +0x040
    char m_ac044[0x78 - 0x44];
    ControlList_006773a0* m_pChildren;  // +0x078
    char m_ac07c[0x90 - 0x7c];
    LuaFunction_006773a0 m_kOnInput;    // +0x090
    LuaFunction_006773a0 m_kOnShut;     // +0x098
    char m_ac0a0[0x518 - 0xa0];
    Context_006773a0* m_pContext;       // +0x518
    LuaFunction_006773a0 m_k51c;
    LuaFunction_006773a0 m_k524;
    LuaFunction_006773a0 m_k52c;
    String_006773a0 m_strFile;          // +0x534
    std::map<int, void*, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, void*>, 0, 0> > m_kItems;  // +0x588
};

void Screen_006773a0::Shut()
{
    if (m_uiFlags & 0x2000000)
        m_kOnShut.Call();
    if ((m_uiFlags & 0x20000000) && !g_pInterface_006773a0->m_bClosing)
        g_pInterface_006773a0->DequeuePopup(this);

    if (m_pChildren != 0)
    {
        Control_006773a0** ppEnd = m_pChildren->End();
        for (Control_006773a0** ppControl = m_pChildren->Begin(); ppControl != ppEnd; ++ppControl)
        {
            if ((*ppControl)->m_uiFlags & 8)
                (*ppControl)->Destroy();
        }
        m_pChildren->m_uiCount = 0;
        m_pChildren->Destroy();
        m_pChildren = 0;
    }

    m_kOnShut.Release();
    m_kOnInput.Release();
    m_k51c.Release();
    m_k524.Release();
    m_k52c.Release();
    delete m_pContext;
    m_pContext = 0;
    m_strFile.Assign(0, g_szEmpty_0096f773, 0);
    m_uiFlags &= ~1u;
    m_kItems.clear();
}
