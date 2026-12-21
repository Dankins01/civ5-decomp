// c5d-cflags: -/EHsc -/GL
// Destructor of an unknown, large class (nothing in the body): the members are destroyed
// last first: FireWorks and std vectors (+0x60c88 down to +0x60ba8), then three members
// whose destructors are their own functions: Owner_00654da0 (+0x207e8; f_00654da0.cpp),
// Owner_0065aff0 (+0x24; f_0065aff0.cpp, merged) and a FireWorks allocator owner (+0x04)
// that is emptied first (FFastAllocator::clear, f_006545a0.cpp, merged) and then destroys
// and frees its nodes. The pool and node types are as in f_00654da0.cpp. The vector at
// +0x60ba8 is declared with non-plain elements: its empty destroy loop is what gives the
// original's register use.
#include <vector>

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

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FireWorks container pieces (FFastVector.h / FFastAllocator.h), only what this needs.
// The element destroy loop is compiled away for POD elements, but keeping it is what
// keeps the stores in their source order.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        static void FreeAligned(void* pBlock) { FireFreeAligned(pBlock); }
    };

    // src: SDK
    ~BaseVector() {}

    // src: SDK
    void clear()
    {
        Destroy(m_pData, m_uiCurrSize);
        m_uiCurrSize = 0;
    }

protected:
    // src: SDK
    void Destroy(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
        {
            for (unsigned int i = 0; i < uiCount; ++i)
                pElements[i].~T();
        }
    }

    // src: SDK
    T* m_pData;
    // src: SDK
    unsigned int m_uiCurrSize;
    // src: SDK
    unsigned int m_uiCurrMaxSize;
};

// src: SDK
template <class T, bool bPODType> class FFastVector : public BaseVector<T, bPODType>
{
public:
    // src: SDK
    ~FFastVector() { Free(this->m_pData, this->m_uiCurrSize); }

    // src: SDK
    void Free(T* pElements, unsigned int uiCount)
    {
        if (!bPODType)
            this->Destroy(pElements, uiCount);
        BaseVector<T, bPODType>::FDefaultFastVectorAllocator::FreeAligned((void*)pElements);
    }
};

// src: SDK
template <class T, bool bPODType = false> class FFastAllocator
{
public:
    // src: SDK
    ~FFastAllocator() {}

    // Empties the allocator: the free chain goes back to the anchor and the vector is cleared.
    // src: SDK
    void clear()
    {
        m_uiFirstEmpty = ms_uiAnchorNodeIndex;
        m_vec.clear();
        m_uiSize = 0;
    }

protected:
    // src: SDK
    static const unsigned int ms_uiAnchorNodeIndex = 0x0fffffff;

    // src: SDK
    unsigned int m_uiFirstEmpty;
    // src: SDK
    unsigned int m_uiSize;
    // src: SDK
    FFastVector<T, bPODType> m_vec;
};

// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();
};

// src: GUESS (confidence: low)
struct Node_006545a0
{
    int m_i00;                      // +0x00
    int m_i04;                      // +0x04
    Member_0085bfc0 m_kMember;      // +0x08
    unsigned char m_pad09[0xc98 - 0x9];
};

// src: GUESS (confidence: low)
struct Pool_00654da0
{
    ~Pool_00654da0() { m_kAlloc.clear(); }

    // src: GUESS (confidence: low)
    FFastAllocator<Node_006545a0, false> m_kAlloc;
};

// Only the size and destructor are needed here; the layout is in f_00654da0.cpp.
// src: GUESS (confidence: low)
struct Owner_00654da0
{
    // src: GUESS (confidence: low) [0x00654da0]
    ~Owner_00654da0();

    unsigned char m_pad00[0xf0];
};

// Only the size and destructor are needed here; the layout is in f_0065aff0.cpp.
// src: GUESS (confidence: low)
struct Owner_0065aff0
{
    // src: GUESS (confidence: low) [0x0065aff0]
    ~Owner_0065aff0();

    unsigned char m_pad00[0x207c0];
};

// src: GUESS (confidence: low)
class Owner_0065b180
{
public:
    ~Owner_0065b180();

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Pool_00654da0 m_kPool;                      // +0x04
    unsigned char m_pad18[0x24 - 0x04 - sizeof(Pool_00654da0)];    // +0x18
    // src: GUESS (confidence: low)
    Owner_0065aff0 m_kPart24;                   // +0x24
    // src: GUESS (confidence: low)
    int m_i207e4;
    // src: GUESS (confidence: low)
    Owner_00654da0 m_kPart207e8;                // +0x207e8
    unsigned char m_pad208d8[0x60ba8 - 0x208d8];
    // src: GUESS (confidence: low)
    FFastVector<int, false> m_kVector60ba8;      // +0x60ba8
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues60bb4;            // +0x60bb4
    // src: GUESS (confidence: low)
    int m_ai60bc4[2];
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues60bcc;            // +0x60bcc
    // src: GUESS (confidence: low)
    int m_i60bdc;
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues60be0;            // +0x60be0
    unsigned char m_pad60bf0[0x60c7c - 0x60bf0];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector60c7c;      // +0x60c7c
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVector60c88;      // +0x60c88
};

// src: GUESS (confidence: low) [0x0065b180]
Owner_0065b180::~Owner_0065b180()
{
}
