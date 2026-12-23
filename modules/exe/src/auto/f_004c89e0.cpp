// c5d-cflags: -/EHsc -/GL
// Closes a screen that is still up: queues the call that finishes the job, tells the screen's own listener
// that it has been removed, and passes a zero on to the scene when the screen's flag asks for it.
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

// The copy clears both fields first and then assigns them, second field first; the source might
// be the same object, so the compiler keeps the clearing stores.
// src: GUESS (confidence: low)
struct Elem_004c5be0
{
    Elem_004c5be0(int i0, int i4) { m_i4 = i4; m_i0 = i0; }
    Elem_004c5be0(const Elem_004c5be0& kOther) : m_i0(0), m_i4(0)
    {
        m_i4 = kOther.m_i4;
        m_i0 = kOther.m_i0;
    }

    // src: GUESS (confidence: low)
    int m_i0;
    // src: GUESS (confidence: low)
    int m_i4;
};

// src: GUESS (confidence: low)
struct Listener_00681a60
{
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
    virtual void OnRemoved(bool bRemoved);
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0
{
    // src: GUESS (confidence: low) [0x00681a60]
    void RemoveListener(Listener_00681a60* pListener);

    char m_pad0000[0x96f0];
    // src: GUESS (confidence: low)
    std::list<Elem_004c5be0, FSTL_Tagged_Allocator<Elem_004c5be0, 0, 19> > m_kCalls;
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: GUESS (confidence: low) [0x004c4c10]
void FinishClose_004c4c10();

// src: GUESS (confidence: low)
class Scene_004c89e0
{
public:
    // src: GUESS (confidence: low) [0x0059c960]
    void Forward(int iValue);

    int m_i00;
};
// src: GUESS (confidence: low) [0x00c2e918]
extern Scene_004c89e0 g_kScene_004c89e0;

// src: GUESS (confidence: low)
class Screen_004c89e0
{
public:
    // src: GUESS (confidence: low) [0x004c89e0]
    void Close();

    char m_ac000[0x1b4];
    unsigned int m_uiFlags;         // +0x1b4
    char m_ac1b8[0x1c1 - 0x1b8];
    bool m_bClosed;                 // +0x1c1
    Listener_00681a60 m_kListener;  // +0x1c4
};

void Screen_004c89e0::Close()
{
    if (!m_bClosed)
    {
        g_pState_0055bbf0->m_kCalls.push_front(Elem_004c5be0((int)this, (int)&FinishClose_004c4c10));
        Listener_00681a60* pListener = &m_kListener;  // through a pointer, so the call stays virtual
        pListener->OnRemoved(false);
    }
    if (m_uiFlags & 0x1000)
        g_kScene_004c89e0.Forward(0);
}
