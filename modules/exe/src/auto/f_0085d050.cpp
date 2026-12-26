// c5d-cflags: -/GL -/EHsc
// Constructor of a scene object: default callbacks, three empty pools, two hash tables and cleared counters.

#include <hash_map>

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

// Its constructor is empty (f_00860780.cpp).
// src: GUESS (confidence: low)
class Class_00860780
{
public:
    Class_00860780();
    // src: GUESS (confidence: low) [0x00860790]
    virtual ~Class_00860780();
};

// The default callbacks do nothing.
// src: GUESS (confidence: low) [0x006652a0]
void DefaultFunc_006652a0();
// src: GUESS (confidence: low) [0x0085b020]
void DefaultFunc_0085b020();

// Six cleared numbers (f_008698b0.cpp).
// src: GUESS (confidence: low)
class Class_008698b0
{
public:
    // src: GUESS (confidence: low) [0x008698b0]
    Class_008698b0();
    // src: GUESS (confidence: low) [0x0085b020]
    ~Class_008698b0();
    int m_ai[6];  // src: GUESS (confidence: low)
};

// A drawable object (f_0085ef60.cpp); only its size matters here.
// src: GUESS (confidence: low)
class Object_0085ef60
{
public:
    // src: GUESS (confidence: low) [0x0085ef60]
    Object_0085ef60();
    // src: GUESS (confidence: low) [0x00860750]
    ~Object_0085ef60();
    int m_ai[66];  // src: GUESS (confidence: low)
};

// An empty vector.
// src: GUESS (confidence: low)
struct Vector_0085de70
{
    // src: GUESS (confidence: low)
    __forceinline Vector_0085de70()
    {
        m_pEnd = 0;
        m_pCapacity = 0;
        m_pBegin = 0;
    }
    int* m_pBegin;     // src: GUESS (confidence: low)
    int* m_pEnd;       // src: GUESS (confidence: low)
    int* m_pCapacity;  // src: GUESS (confidence: low)
};

// The end of a chain of indices.
// src: GUESS (confidence: low)
enum { END_OF_CHAIN_0085de70 = 0x0fffffff };

// src: GUESS (confidence: low)
struct Chain_0085de70
{
    // src: GUESS (confidence: low)
    __forceinline Chain_0085de70() : m_iFirst(END_OF_CHAIN_0085de70), m_iLast(END_OF_CHAIN_0085de70), m_iCount(0) {}
    int m_iCount;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iLast;   // src: GUESS (confidence: low)
};

// Slots with a chain of free ones and a chain of used ones.
// src: GUESS (confidence: low)
struct Pool_0085de70
{
    // src: GUESS (confidence: low)
    __forceinline Pool_0085de70() : m_iFree(END_OF_CHAIN_0085de70), m_iCount(0) {}
    int m_iFree;               // src: GUESS (confidence: low)
    int m_iCount;              // src: GUESS (confidence: low)
    Vector_0085de70 m_kSlots;  // src: GUESS (confidence: low)
    Chain_0085de70 m_kUsed;    // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class FirstPool_0085d050
{
public:
    // src: GUESS (confidence: low) [0x0085c4e0]
    ~FirstPool_0085d050();
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class SecondPool_0085d050
{
public:
    // src: GUESS (confidence: low) [0x0085c550]
    ~SecondPool_0085d050();
    int m_ai00[8];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class ThirdPool_0085d050
{
public:
    // src: GUESS (confidence: low) [0x0085cf90]
    ~ThirdPool_0085d050();
    int m_ai00[8];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Value_0085d790
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_0085d790, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0085d790>, 0, 24> > Map_0085d790;

// src: GUESS (confidence: low)
struct Value_0085d810
{
    // src: GUESS (confidence: low) [0x0085b020]
    ~Value_0085d810();
    int m_ai[19];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Value_0085d810, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Value_0085d810>, 0, 24> > Map_0085d810;

// src: GUESS (confidence: low)
struct Counters_0085de70
{
    // src: GUESS (confidence: low)
    __forceinline Counters_0085de70() : m_i00(0), m_i04(0), m_i08(0), m_i0c(0), m_i10(0) {}
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_i0c;  // src: GUESS (confidence: low)
    int m_i10;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Scene_0085de70 : public Class_00860780
{
public:
    // src: GUESS (confidence: low) [0x0085de70]
    Scene_0085de70();
    // src: GUESS (confidence: low) [0x0085d050]
    virtual ~Scene_0085de70();

    void (*m_pfn04)();         // +0x4
    void (*m_pfn08)();         // +0x8
    int m_i0c;
    int m_i10;
    int m_i14;
    int m_i18;
    Class_008698b0 m_k1c;      // +0x1c
    Object_0085ef60 m_k34;     // +0x34
    FirstPool_0085d050 m_k13c;      // +0x13c
    SecondPool_0085d050 m_k15c;      // +0x15c
    ThirdPool_0085d050 m_k17c;      // +0x17c
    Map_0085d790 m_k19c;     // +0x19c
    Map_0085d810 m_k1c8;     // +0x1c8
    Counters_0085de70 m_k1f4;  // +0x1f4
    int m_i208;
    int m_i20c;
    int m_i210;
    float m_f214;
    bool m_b218;
    bool m_b219;
};

Scene_0085de70::~Scene_0085de70()
{
}
