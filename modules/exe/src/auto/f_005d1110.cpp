// c5d-cflags: -/EHsc -/GL
// Destructor of a large object: two buffers, two hash tables, two sets and a third buffer.
#include <hash_map>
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

// FireWorks' vector (FFastVector.h) for plain elements; only what this needs.
// src: SDK
template <class T, bool bPODType> class BaseVector
{
public:
    // src: SDK
    struct FDefaultFastVectorAllocator
    {
        // src: SDK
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

// A pool of numbered slots that is reset and freed with its owner.
// src: GUESS (confidence: low)
struct Buffer_005d1110
{
    // src: GUESS (confidence: low)
    __forceinline ~Buffer_005d1110() { Reset(); }

    // src: GUESS (confidence: low)
    __forceinline void Reset()
    {
        m_uiFirstFree = 0xfffffff;
        m_kSlots.clear();
        m_i04 = 0;
    }

    unsigned int m_uiFirstFree;
    int m_i04;
    FFastVector<int, false> m_kSlots;
    int m_ai14[3];
};

// src: GUESS (confidence: low)
struct Less_00497550
{
    bool operator()(int a, int b) const { return a < b; }
};

typedef std::_Tree<std::_Tset_traits<int, Less_00497550, FSTL_Tagged_Allocator<int, 0, 0>, false> > Tree_00497550;
typedef std::set<int, Less_00497550, FSTL_Tagged_Allocator<int, 0, 0> > Set_005d1110;
typedef FSTL_Tagged_Allocator<std::pair<const int, int>, 0, 0> HashAllocator_005d1110;
typedef stdext::hash_map<int, int, stdext::hash_compare<int, std::less<int> >, HashAllocator_005d1110> Hash_005d1110;

// Both are the exe's own copies.
extern template Tree_00497550::iterator Tree_00497550::erase(const_iterator, const_iterator);
extern template void std::list<std::pair<const int, int>, HashAllocator_005d1110>::_Tidy();

// src: GUESS (confidence: low)
class Object_005d1110
{
public:
    // src: GUESS (confidence: low) [0x005d1110]
    ~Object_005d1110();

    int m_i00;
    Buffer_005d1110 m_kBuffer04;
    Set_005d1110 m_kSet24;
    Set_005d1110 m_kSet30;
    char m_ac3c[0xc4004c - 0x3c];
    Hash_005d1110 m_kHash4c;
    Hash_005d1110 m_kHash78;
    Buffer_005d1110 m_kBufferA4;
    Buffer_005d1110 m_kBufferC4;
};

Object_005d1110::~Object_005d1110()
{
}
