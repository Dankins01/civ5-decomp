// c5d-review: the list's element is a 4-byte stand-in, so a pointer is passed as one; see the notes below.
// UIManager::PushModal and PopModal: the modal stack and the list of modals waiting to be
// popped are std::lists of pointers whose nodes come from the FireWorks pool 19 allocator. When a
// modal context of type 8 goes on or comes off, its show/hide handler is called.
// c5d-cflags: -/EHsc -/GL
#include <list>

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

// The list's element: a stand-in of the right size for the pointer it holds (its name comes
// from f_006809c0.cpp's _Insert).
// src: GUESS (confidence: low)
struct Elem_006809c0
{
    // src: GUESS (confidence: low)
    int m_ai[1];
};

struct lua_State;

// src: GUESS (confidence: low)
class LuaRef_00905220
{
public:
    // Not plain data, so it comes back through a hidden pointer as in the original.
    LuaRef_00905220(const LuaRef_00905220& o) : m_L(o.m_L), m_ref(o.m_ref) {}

    // src: GUESS (confidence: low) [0x0086b230]
    void Release();

    // src: GUESS (confidence: low)
    lua_State* m_L;
    // src: GUESS (confidence: low)
    int m_ref;
};

// src: GUESS (confidence: low)
struct LuaRef_009053f0
{
    // src: GUESS (confidence: low)
    lua_State* m_pkLuaState;
    // src: GUESS (confidence: low)
    int m_iRef;

    // src: GUESS (confidence: low) [0x0086b190]
    bool IsFunction() const;
    // src: GUESS (confidence: low) [0x00675120]
    LuaRef_00905220 Call(bool b1) const;
};

// A Lua UI context.
// src: GUESS (confidence: low)
class LuaObject_0067f7e0 {
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual int GetType();  // src: GUESS (confidence: low)

    char m_pad4[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_uFlags;  // src: GUESS (confidence: low)
    char m_pad44[0x524 - 0x44];  // src: GUESS (confidence: low)
    LuaRef_009053f0 m_kShowHideHandler;  // src: GUESS (confidence: low)
};

typedef std::list<Elem_006809c0, FSTL_Tagged_Allocator<Elem_006809c0, 0, 19> > ModalList_00683a30;

// src: EXE
class UIManager {
public:
    void PushModal(LuaObject_0067f7e0* pModal, bool bExclusive);  // src: GUESS (confidence: medium) [0x00683a30]
    void PopModal(LuaObject_0067f7e0* pModal);  // src: EXE [0x00683ab0]

    char m_pad0[0x9708];  // src: GUESS (confidence: low)
    ModalList_00683a30 m_kModals;  // src: GUESS (confidence: low)
    char m_pad9714[0x9720 - 0x9714];  // src: GUESS (confidence: low)
    ModalList_00683a30 m_kPendingPops;  // src: GUESS (confidence: low)
};

void UIManager::PushModal(LuaObject_0067f7e0* pModal, bool bExclusive)
{
    if (!pModal)
        return;
    pModal->m_uFlags |= 0x82000;
    if (bExclusive)
        pModal->m_uFlags |= 4;
    else
        pModal->m_uFlags &= ~4u;
    // c5d-review: the list's element is a 4-byte stand-in, so the pointer is passed as one.
    m_kModals.push_back(reinterpret_cast<const Elem_006809c0&>(pModal));
    if (pModal->GetType() == 8 && pModal->m_kShowHideHandler.IsFunction())
    {
        LuaRef_00905220 kResult = pModal->m_kShowHideHandler.Call(false);
        kResult.Release();
    }
}

void UIManager::PopModal(LuaObject_0067f7e0* pModal)
{
    for (ModalList_00683a30::iterator it = m_kPendingPops.begin(); it != m_kPendingPops.end(); ++it)
    {
        if (it->m_ai[0] == (int)pModal)
            return;
    }
    if (m_kModals.size() > m_kPendingPops.size())
    {
        // c5d-review: the list's element is a 4-byte stand-in, so the pointer is passed as one.
        m_kPendingPops.push_back(reinterpret_cast<const Elem_006809c0&>(pModal));
        if (pModal->GetType() == 8)
        {
            if (pModal->m_kShowHideHandler.IsFunction())
            {
                LuaRef_00905220 kResult = pModal->m_kShowHideHandler.Call(true);
                kResult.Release();
            }
        }
        pModal->m_uFlags &= ~0x82000u;
    }
}
