// c5d-cflags: -/EHsc -/GL
// Reads a model from its file again: gives back what it held, collects what the file holds with a loader, makes the
// meshes and the copies for the other four kinds of drawing, and notes for each group of parts where it begins.
#include <vector>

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
typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 29, 128> > Handles_0055a7e0;

// src: GUESS (confidence: low)
class RendererBase_0055a7e0
{
public:
    RendererBase_0055a7e0() : m_i04(0) {}
    virtual void v00() = 0;
    virtual void v01() = 0;
    virtual void v02() = 0;
    virtual void v03() = 0;
    virtual void v04() = 0;
    virtual void v05() = 0;
    virtual void v06() = 0;
    virtual void v07() = 0;
    virtual void v08() = 0;
    virtual void v09() = 0;
    virtual void v10() = 0;
    virtual void v11() = 0;
    int m_i04;
};
// What the loader draws with while it collects.
// src: GUESS (confidence: low)
class Renderer_0055a7e0 : public RendererBase_0055a7e0
{
public:
    Renderer_0055a7e0(int iMode) : m_iMode(iMode) {}
    virtual void v00();
    virtual void v01();
    virtual void v02();
    virtual void v03();
    virtual void v04();
    virtual void v05();
    virtual void v06();
    virtual void v07();
    virtual void v08();
    virtual void v09();
    virtual void v10();
    virtual void v11();
    int m_iMode;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Counted_0055a7e0
{
public:
    // src: GUESS (confidence: low)
    virtual ~Counted_0055a7e0();
    // src: GUESS (confidence: low)
    void Unref()
    {
        --m_iRefs;
        if (m_iRefs <= 0)
            delete this;
    }

    int m_iRefs;  // src: GUESS (confidence: low)
};
// A counted pointer.
// src: GUESS (confidence: low)
struct RefPtr_0055a7e0
{
    // src: GUESS (confidence: low)
    ~RefPtr_0055a7e0()
    {
        if (m_pObject)
            m_pObject->Unref();
    }

    Counted_0055a7e0* m_pObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Part_0055a7e0
{
    int m_ai00[13];
    unsigned short m_us34;
    unsigned short m_usGroup;  // +0x36  // src: GUESS (confidence: low)
    int m_ai38[2];
};
// src: GUESS (confidence: low)
struct Parts_0055a7e0
{
    // src: GUESS (confidence: low)
    unsigned int GetSize() const { return m_pkEnd - m_pkData; }
    int m_00;
    Part_0055a7e0* m_pkData;  // +0x04  // src: GUESS (confidence: low)
    Part_0055a7e0* m_pkEnd;   // +0x08  // src: GUESS (confidence: low)
    int m_0c;
};
// src: GUESS (confidence: low)
struct Group_0055a7e0
{
    int m_ai000[80];
    unsigned int m_uiFirstPart;  // +0x140  // src: GUESS (confidence: low)
    int m_ai144[6];
};
class Model_0055a7e0;

// src: GUESS (confidence: low)
class LoaderBase_0055a7e0
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~LoaderBase_0055a7e0();
    // src: GUESS (confidence: low) [0x008511d0]
    void Attach(Renderer_0055a7e0* pRenderer, const void* pSource);
};
// src: GUESS (confidence: low)
class LoaderSlots_0055a7e0 : public LoaderBase_0055a7e0
{
public:
    // src: GUESS (confidence: low)
    ~LoaderSlots_0055a7e0() { ResetSlots(); }
    // src: GUESS (confidence: low) [0x005c3cc0]
    void ResetSlots();

    int m_ai0000[0x288 / 4];
    int* m_piOld;                 // +0x288  // src: GUESS (confidence: low)
    int m_ai028c[(0x13cc - 0x28c) / 4];
    int m_iGroups;                // +0x13cc  // src: GUESS (confidence: low)
    int m_ai13d0[(0x15dc - 0x13d0) / 4];
    int m_iUser1;                 // +0x15dc  // src: GUESS (confidence: low)
    int m_iUser2;                 // +0x15e0  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Loader_0055a7e0 : public LoaderSlots_0055a7e0
{
public:
    // src: GUESS (confidence: low) [0x00558bc0]
    Loader_0055a7e0();
    // src: GUESS (confidence: low) [0x00559040]
    ~Loader_0055a7e0() { Reset(); }
    // src: GUESS (confidence: low) [0x00558c60]
    void Reset();
    // src: GUESS (confidence: low) [0x00558700]
    void ResetParts();
    // src: GUESS (confidence: low) [0x00561de0]
    void SetGroups(Group_0055a7e0* pkGroups, int* piGroups, int iMost, int iFirst, int iA, int iB, int iC);
    // src: GUESS (confidence: low) [0x005591a0]
    bool Open(const char* szName);
    // src: GUESS (confidence: low) [0x0055a270]
    void Collect(Handles_0055a7e0& kHandles, Parts_0055a7e0& kParts, int* piA, int* piB, int iC, int iD);
    // src: GUESS (confidence: low) [0x005c5950]
    void Finish(Handles_0055a7e0& kHandles);

    RefPtr_0055a7e0 m_kFirst;     // +0x15e4  // src: GUESS (confidence: low)
    RefPtr_0055a7e0 m_kSecond;    // +0x15e8  // src: GUESS (confidence: low)
    int m_ai15ec[7];
    int m_i1608;                  // +0x1608  // src: GUESS (confidence: low)
    int m_i160c;
    int m_i1610;
    int m_i1614;
    int m_i1618;
    int m_i161c;
    int m_i1620;
    int m_i1624;
    int m_i1628;
    int m_i162c;
    int m_i1630;
    int m_i1634;
    int m_i1638;
};
// src: GUESS (confidence: low) [0x00558c60]
inline void Loader_0055a7e0::Reset()
{
    ResetParts();
    m_i1628 = 0;
    m_i162c = 0;
    m_i161c = 0;
    m_i1638 = 0;
    m_i1620 = 0;
    m_i1630 = 0;
    m_i1634 = 0;
    m_i1610 = 0;
    m_i1608 = 0;
    m_i160c = 0;
    m_i1614 = 0;
    m_i1618 = 0;
}

// src: GUESS (confidence: low)
class Model_0055a7e0
{
public:
    // src: GUESS (confidence: low) [0x0055a7e0]
    void Reload(int iMode);
    // Reads the file named in m_szName; this function and the one that loads it first (0055a5a0) share it.
    // src: GUESS (confidence: low)
    void Read(bool bAgain, const void* pSource, int iMode);
    // src: GUESS (confidence: low) [0x005586b0]
    void Clear();
    // src: GUESS (confidence: low) [0x004e65b0]
    void AddCopies(Handles_0055a7e0& kHandles, unsigned int uiFirst, unsigned int uiEnd, bool bAddRef, int iKind);

    Handles_0055a7e0 m_kHandles;  // src: GUESS (confidence: low)
    int m_ai10[(0x1c - sizeof(Handles_0055a7e0)) / 4];
    Parts_0055a7e0 m_kParts;      // +0x1c  // src: GUESS (confidence: low)
    int m_ai2c[8];                // src: GUESS (confidence: low)
    int m_ai4c[5];                // src: GUESS (confidence: low)
    unsigned int m_uiHandles;     // +0x60  // src: GUESS (confidence: low)
    int m_ai64[31];
    Group_0055a7e0 m_akGroups[24];  // +0xe0  // src: GUESS (confidence: low)
    int m_iGroups;                // +0x2180  // src: GUESS (confidence: low)
    int m_i2184;                  // src: GUESS (confidence: low)
    int m_i2188;                  // src: GUESS (confidence: low)
    int m_i218c;                  // src: GUESS (confidence: low)
    int m_i2190;                  // src: GUESS (confidence: low)
    char m_szName[0x104];         // +0x2194  // src: GUESS (confidence: low)
    int m_iUser1;                 // +0x2298  // src: GUESS (confidence: low)
    int m_iUser2;                 // +0x229c  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
__forceinline void Model_0055a7e0::Read(bool bAgain, const void* pSource, int iMode)
{
    if (bAgain)
        Clear();
    Loader_0055a7e0 kLoader;
    Renderer_0055a7e0 kRenderer(iMode);
    kLoader.Attach(&kRenderer, pSource);
    if (bAgain)
        kLoader.m_piOld = m_ai64;
    kLoader.m_iUser1 = m_iUser1;
    kLoader.m_iUser2 = m_iUser2;
    kLoader.SetGroups(m_akGroups, &m_iGroups, 24, -1, m_i2188, m_i218c, m_i2190);
    if (!kLoader.Open(m_szName))
        return;
    Parts_0055a7e0& kParts = m_kParts;
    kLoader.Collect(m_kHandles, kParts, m_ai2c, m_ai4c, 0, 0);
    kLoader.Finish(m_kHandles);
    m_uiHandles = m_kHandles.size();
    for (unsigned int iKind = 1; iKind < 5; ++iKind)
        AddCopies(m_kHandles, 0, m_uiHandles, true, iKind);
    m_i2184 = kLoader.m_iGroups;
    unsigned int uiParts = kParts.GetSize();
    unsigned int uiLast = 0xffffffff;
    for (unsigned int i = 0; i < uiParts; ++i)
    {
        unsigned int uiGroup = kParts.m_pkData[i].m_usGroup;
        if (uiLast != uiGroup)
        {
            uiLast = uiGroup;
            if (uiGroup < 16)
                m_akGroups[uiGroup].m_uiFirstPart = i;
        }
    }
}

void Model_0055a7e0::Reload(int iMode)
{
    Read(true, m_ai10, iMode);
}
