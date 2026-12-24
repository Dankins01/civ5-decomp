// c5d-cflags: -/EHsc -/GL
// stdext::_Hash::erase of one entry (VC9 <xhash>) for a hash_map whose values have a destructor:
// moves the bucket starts off the entry, then unlinks it, destroys its value and frees the node.
#include <hash_map>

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

// Declared as in f_0085bfc0.cpp.
// src: GUESS (confidence: low)
class Member_0085bfc0
{
public:
    // src: GUESS (confidence: low) [0x0085b020]
    ~Member_0085bfc0();

private:
    // src: GUESS (confidence: low)
    int m_i00;
};

// src: GUESS (confidence: low)
typedef stdext::hash_map<int, Member_0085bfc0, stdext::hash_compare<int, std::less<int> >,
    FSTL_Tagged_Allocator<std::pair<const int, Member_0085bfc0>, 0, 0x18> > HashMap_0085c0b0;

// The hash is folded with the other maps' at 0x00841cf0.
// src: LIB [0x00841cf0]
template <> HashMap_0085c0b0::size_type HashMap_0085c0b0::_Mybase::_Hashval(const int&) const;

// src: LIB [0x0085d890]
template HashMap_0085c0b0::iterator HashMap_0085c0b0::_Mybase::erase(HashMap_0085c0b0::const_iterator,
                                                                     HashMap_0085c0b0::const_iterator);
