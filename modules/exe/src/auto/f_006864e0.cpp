// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Takes the window of the game's interface apart: gives the blocks of its memory pool back, then everything it holds.
#include <deque>
#include <list>
#include <map>

// src: LIB [0x0067ecc0]
template <> void std::deque<wchar_t>::_Tidy();
// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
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
    int m_aiData[1];  // src: GUESS (confidence: low)
};
typedef std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680c30>, 0, 0>, false> > Tree_00680c30;
// src: GUESS (confidence: low)
struct V680b60
{
    int m_aiData[2];  // src: GUESS (confidence: low)
};
typedef std::_Tree<std::_Tmap_traits<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680b60>, 0, 0>, false> > Tree_00680b60;
// src: LIB [0x00680c30]
template <> std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680c30>, 0, 0>, false> >::iterator std::_Tree<std::_Tmap_traits<int, V680c30, std::less<int>,
        FSTL_Tagged_Allocator<std::pair<const int, V680c30>, 0, 0>, false> >::erase(const_iterator, const_iterator);
// src: LIB [0x00680b60]
template <> std::_Tree<std::_Tmap_traits<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680b60>, 0, 0>, false> >::iterator std::_Tree<std::_Tmap_traits<int, V680b60, std::less<int>,
        FSTL_Tagged_Allocator<std::pair<const int, V680b60>, 0, 0>, false> >::erase(const_iterator, const_iterator);
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};
// src: SDK
template <class T, unsigned int L, bool bPODType, unsigned int AllocPool, unsigned int nSubID>
class FStaticVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    void GrowSize(unsigned int uiFit);
    // src: SDK
    unsigned char m_aData[L * sizeof(T)];
    // src: SDK
    bool m_bIsResized;
};
// src: GUESS (confidence: low)
struct Elem_0067ebf0
{
    char* m_pcStart;        // src: GUESS (confidence: low)
    char* m_pcFree;         // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiLeft;  // src: GUESS (confidence: low)
};
typedef FStaticVector<Elem_0067ebf0, 4, false, 0x13, 1> Vector_0067ebf0;
// src: GUESS (confidence: low) [0x00b21d88]
extern Vector_0067ebf0 g_kBlocks_00b21d88;
// src: SDK
namespace Database
{
    // src: SDK
    class Results
    {
    public:
        // src: SDK
        __declspec(dllimport) virtual ~Results();
        int m_data[0xf];
    };
}

// src: GUESS (confidence: low)
class Base_00687450
{
public:
    // src: GUESS (confidence: low) [0x0077dde0]
    ~Base_00687450();
    // src: GUESS (confidence: low)
    virtual void v00();
    int m_ai04[3];
};
// src: GUESS (confidence: low)
class Listener_00687450
{
public:
    // src: GUESS (confidence: low) [0x004d89a0]
    ~Listener_00687450();
    char m_ac00[0x10];
};
// src: GUESS (confidence: low)
class NetObject_00687450
{
public:
    // src: GUESS (confidence: low) [0x0067c4c0]
    ~NetObject_00687450();
    char m_ac00[0x5c0];
};
// src: GUESS (confidence: low)
class Slot_00687450
{
public:
    // src: GUESS (confidence: low) [0x00795010]
    ~Slot_00687450();
    char m_ac00[0x230];
};
// src: GUESS (confidence: low)
class Document_00687450
{
public:
    // src: GUESS (confidence: low) [0x004798e0]
    ~Document_00687450();
    char m_ac00[0xc];
};
// src: GUESS (confidence: low)
class Node_00687450
{
public:
    // src: GUESS (confidence: low) [0x0047a500]
    ~Node_00687450();
    char m_ac00[0x8];
};
// src: GUESS (confidence: low)
class Pooled_00687450
{
public:
    char m_ac00[0x138];
};
// src: GUESS (confidence: low)
struct Color_00687450
{
    float m_f00;
    float m_f04;
    float m_f08;
};
// src: GUESS (confidence: low)
struct Point_00687450
{
    float m_f00;
    float m_f04;
};
// src: GUESS (confidence: low)
struct Range_00687450
{
    int m_iFirst;
    int m_iLast;
};
// src: GUESS (confidence: low)
struct Entry_00687450
{
    int m_i00;
    int m_i04;
    int m_i08;
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    int m_i1c;
    float m_f20;
    char m_ac24[0x200];
    bool m_b224;
    int m_i228;
};
// src: GUESS (confidence: low)
struct Free_006864e0
{
    int m_i00;
};
// src: GUESS (confidence: low)
struct Search_00687450
{
    // src: GUESS (confidence: low)
    __forceinline ~Search_00687450()
    {
        Clear();
    }
    // src: GUESS (confidence: low)
    __forceinline void Clear()
    {
        m_iLimit = 0x0fffffff;
        m_k.clear();
        m_i04 = 0;
    }
    int m_iLimit;
    int m_i04;
    // src: GUESS (confidence: low)
    struct Vector
    {
        // src: GUESS (confidence: low)
        __forceinline ~Vector()
        {
            Free(m_pk, m_ui);
        }
        // src: GUESS (confidence: low)
        __forceinline void clear()
        {
            Destroy(m_pk, m_ui);
            m_ui = 0;
        }
        // src: GUESS (confidence: low)
        __forceinline void Destroy(Free_006864e0* pk, unsigned int ui)
        {
            for (unsigned int i = 0; i < ui; ++i)
                pk[i].~Free_006864e0();
        }
        // src: GUESS (confidence: low)
        __forceinline void Free(Free_006864e0* pk, unsigned int ui)
        {
            Destroy(pk, ui);
            FireFreeAligned(pk);
        }
        Free_006864e0* m_pk;
        unsigned int m_ui;
        unsigned int m_uiMax;
    } m_k;
    int m_i14;
    int m_i18;
    int m_i1c;
};
// src: GUESS (confidence: low)
struct Pair_006864e0
{
    int m_ai00[2];
};
// src: GUESS (confidence: low)
struct State_00687450
{
    int m_i6cc; // +0x6cc
    int m_i6d0; // +0x6d0
    short m_s6d4; // +0x6d4
    char m_ac6d6[0x2];
    float m_f6d8; // +0x6d8
    int m_i6dc; // +0x6dc
    int m_i6e0; // +0x6e0
    bool m_b6e4; // +0x6e4
    char m_ac6e5[0x3];
    int m_i6e8; // +0x6e8
    int m_i6ec; // +0x6ec
    int m_i6f0; // +0x6f0
    int m_i6f4; // +0x6f4
    int m_i6f8; // +0x6f8
    char m_ac6fc[0x4];
    int m_i700; // +0x700
    int m_i704; // +0x704
};
// src: GUESS (confidence: low)
class Interface_00687450 : public Base_00687450
{
public:
    // src: GUESS (confidence: low) [0x006864e0]
    ~Interface_00687450();
    // src: GUESS (confidence: low)
    virtual void v00();
    Listener_00687450 m_kListener; // +0x10
    int m_i20;
    int m_i24;
    NetObject_00687450 m_kNet; // +0x28
    int m_i5e8; // +0x5e8
    int m_i5ec; // +0x5ec
    int m_i5f0; // +0x5f0
    char m_ac5f4[0x40];
    Color_00687450 m_k634; // +0x634
    float m_f640; // +0x640
    Range_00687450 m_k644; // +0x644
    char m_ac64c[0x4];
    int m_i650; // +0x650
    float m_f654; // +0x654
    float m_f658; // +0x658
    char m_ac65c[0x8];
    float m_f664; // +0x664
    float m_f668; // +0x668
    float m_f66c; // +0x66c
    float m_f670; // +0x670
    float m_f674; // +0x674
    float m_f678; // +0x678
    int m_ai67c[16]; // +0x67c
    char m_ac6bc[0x4];
    float m_f6c0; // +0x6c0
    float m_f6c4; // +0x6c4
    float m_f6c8; // +0x6c8
    State_00687450 m_k6cc;
    Point_00687450 m_k708; // +0x708
    Point_00687450 m_k710; // +0x710
    Slot_00687450 m_k718; // +0x718
    Pooled_00687450 m_k948; // +0x948
    void* m_apCursors[64]; // +0xa80
    Entry_00687450 m_akEntries[64]; // +0xb80
    int m_i9680; // +0x9680
    int m_i9684; // +0x9684
    bool m_b9688; // +0x9688
    bool m_b9689; // +0x9689
    char m_ac968a[0x2];
    Search_00687450 m_k968c; // +0x968c
    Search_00687450 m_k96ac; // +0x96ac
    Tree_00680c30 m_k96cc; // +0x96cc
    Tree_00680b60 m_k96d8; // +0x96d8
    Tree_00680c30 m_k96e4; // +0x96e4
    std::list<Pair_006864e0, FSTL_Tagged_Allocator<Pair_006864e0, 0, 0> > m_k96f0; // +0x96f0
    std::list<int, FSTL_Tagged_Allocator<int, 0, 0> > m_k96fc; // +0x96fc
    std::list<int, FSTL_Tagged_Allocator<int, 0, 0> > m_k9708; // +0x9708
    std::list<Pair_006864e0, FSTL_Tagged_Allocator<Pair_006864e0, 0, 0> > m_k9714; // +0x9714
    std::list<int, FSTL_Tagged_Allocator<int, 0, 0> > m_k9720; // +0x9720
    Database::Results m_k972c; // +0x972c
    Database::Results m_k976c; // +0x976c
    float m_f97ac; // +0x97ac
    int m_i97b0; // +0x97b0
    int m_i97b4; // +0x97b4
    int m_i97b8; // +0x97b8
    int m_i97bc; // +0x97bc
    int m_i97c0; // +0x97c0
    int m_i97c4; // +0x97c4
    int m_i97c8; // +0x97c8
    bool m_b97cc; // +0x97cc
    char m_ac97cd[0x3];
    Document_00687450 m_k97d0; // +0x97d0
    Node_00687450 m_k97dc; // +0x97dc
    std::deque<wchar_t> m_k97e4; // +0x97e4
    int m_i9804; // +0x9804
    bool m_b9808; // +0x9808
    bool m_b9809; // +0x9809
    bool m_b980a; // +0x980a
    bool m_b980b; // +0x980b
};

Interface_00687450::~Interface_00687450()
{
    Elem_0067ebf0* pkEnd = g_kBlocks_00b21d88.m_pData + g_kBlocks_00b21d88.m_uiCurrSize;
    for (Elem_0067ebf0* pk = g_kBlocks_00b21d88.m_pData; pk != pkEnd; ++pk)
    {
        Elem_0067ebf0 kBlock = *pk;
        FStringFree(kBlock.m_pcStart);
    }
    g_kBlocks_00b21d88.m_uiCurrSize = 0;
}
