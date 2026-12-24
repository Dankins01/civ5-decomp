// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes a popup out of the queue; when it was the one shown, the first one left is shown instead.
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

// src: GUESS (confidence: low)
class Screen_00681fc0
{
public:
    virtual void V00();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void V16();
    virtual void V17();
    virtual void V18();
    virtual void V19();
    // src: GUESS (confidence: low)
    virtual void SetHidden(bool bHidden);
    char m_ac04[0x3c];
    unsigned int m_uiFlags;  // +0x40, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class UIManager_004d3970
{
public:
    // src: GUESS (confidence: low) [0x00681fc0]
    void DequeuePopup(Screen_00681fc0* pPopup);
private:
    typedef std::list<Screen_00681fc0*, FSTL_Tagged_Allocator<Screen_00681fc0*, 0, 19> > List;
    char m_ac0000[0x9714];
    List m_kPopups;               // +0x9714, src: GUESS (confidence: low)
    char m_ac9720[0x90];
    Screen_00681fc0** m_ppShown;  // +0x97b0, src: GUESS (confidence: low)
};

void UIManager_004d3970::DequeuePopup(Screen_00681fc0* pPopup)
{
    if (pPopup)
    {
        List::iterator it = m_kPopups.begin();
        List::iterator itEnd = m_kPopups.end();
        for (; it != itEnd; ++it)
        {
            if (*it == pPopup)
            {
                (*it)->m_uiFlags &= ~0x20000000;
                if (m_ppShown && *m_ppShown == pPopup)
                    m_ppShown = 0;
                pPopup->m_uiFlags &= ~0x2000;
                pPopup->SetHidden(true);
                m_kPopups.erase(it);
                break;
            }
        }
        if (!m_ppShown && m_kPopups.size() > 0)
        {
            m_ppShown = &m_kPopups.front();
            (*m_ppShown)->m_uiFlags |= 0x2000;
            (*m_ppShown)->SetHidden(false);
        }
    }
}
