// c5d-cflags: -/EHsc -/GL
// Switches which control of a set is shown: the control kept for the current id (in the map of
// f_00678d90.cpp) is hidden, the one for the new id shown, and the new id becomes current. The
// map's setup is copied from f_006787b0.cpp.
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

// A control the map points at; only the slot used here is named.
// src: GUESS (confidence: low)
class Control_0067c000
{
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
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class ControlSwitch_0067c000
{
public:
    void Select(unsigned int uId);  // src: GUESS (confidence: low) [0x0067c000]

    char m_pad000[0x594];  // src: GUESS (confidence: low)
    ElemMap_00678d90 m_kControls;  // src: GUESS (confidence: low)
    char m_pad5a0[0x18];  // src: GUESS (confidence: low)
    unsigned int m_uCurrent;  // src: GUESS (confidence: low)
};

void ControlSwitch_0067c000::Select(unsigned int uId)
{
    Control_0067c000* pOld = (Control_0067c000*)m_kControls.Get(m_uCurrent);
    if (pOld)
        pOld->SetHidden(true);
    Control_0067c000* pNew = (Control_0067c000*)m_kControls.Get(uId);
    if (pNew)
        pNew->SetHidden(false);
    m_uCurrent = uId;
}
