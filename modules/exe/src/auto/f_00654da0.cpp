// c5d-cflags: -/EHsc -/GL
// Destructor of an unknown class (nothing in the body): the members are destroyed last
// first: two FireWorks vectors (+0xe4, +0xd8), two std::vectors (+0x3c, +0x28), then a
// FireWorks allocator (+0x04) that is emptied first (FFastAllocator::clear, f_006545a0.cpp,
// merged) and then destroys and frees its nodes. The SDK's FFastAllocator destructor only
// asserts that it is empty, so the clear() comes from a small owner around it.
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

// src: GUESS (confidence: low)
class Owner_00654da0
{
public:
    ~Owner_00654da0();

private:
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Pool_00654da0 m_kPool;                      // +0x04
    unsigned char m_pad18[0x28 - 0x04 - sizeof(Pool_00654da0)];    // +0x18
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues28;               // +0x28
    // src: GUESS (confidence: low)
    int m_i38;
    // src: GUESS (confidence: low)
    std::vector<int, FSTL_Tagged_Allocator<int, 0, 0> > m_kValues3c;               // +0x3c
    unsigned char m_pad4c[0xd8 - 0x4c];
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectord8;         // +0xd8
    // src: GUESS (confidence: low)
    FFastVector<int, true> m_kVectore4;         // +0xe4
};

// src: GUESS (confidence: low) [0x00654da0]
Owner_00654da0::~Owner_00654da0()
{
}
