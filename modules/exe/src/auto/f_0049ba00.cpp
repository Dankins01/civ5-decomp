// c5d-cflags: -/EHsc -/GL
#include <vector>
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
void FireFreeAligned(void* pBlock);
extern const char g_szFile_0049ba00[];
template <typename T, unsigned int uBlockCountT, unsigned int pool_type, unsigned int uAlignment = __alignof(T)>
// src: GUESS (confidence: low)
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
    template <typename U> struct rebind
    {
        typedef FSTL_Tagged_Allocator<U, uBlockCountT, pool_type, uAlignment> other;
    };
    FSTL_Tagged_Allocator() {}
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator&) {}
    template <typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
    FSTL_Tagged_Allocator(const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&) {}
    pointer allocate(size_type nCount)
    {
        const unsigned int uAlign = uAlignment ? uAlignment : __alignof(T);
        return (pointer)FireMallocAligned(sizeof(T) * nCount, uAlign, g_szFile_0049ba00, 411, pool_type, 0);
    }
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    void destroy(pointer pObject) { pObject->~T(); }
    size_type max_size() const
    {
        const size_type nMost = (size_type)-1 / sizeof(T);
        return nMost != 0 ? nMost : 1;
    }
};
template <typename T, unsigned int uBlockCountT, unsigned int pool_typeT, unsigned int uAlignmentT,
          typename U, unsigned int uBlockCountU, unsigned int pool_typeU, unsigned int uAlignmentU>
inline bool operator==(const FSTL_Tagged_Allocator<T, uBlockCountT, pool_typeT, uAlignmentT>&,
                       const FSTL_Tagged_Allocator<U, uBlockCountU, pool_typeU, uAlignmentU>&)
{
    return true;
}
// src: GUESS (confidence: low)
struct Record_0049ba00
{
    Record_0049ba00() {}
    // src: GUESS (confidence: low) [0x00478610]
    Record_0049ba00(const Record_0049ba00& kOther);
    ~Record_0049ba00();
    int m_ai[4];  // src: GUESS (confidence: low)
};
namespace std {
template <> void vector<Record_0049ba00, FSTL_Tagged_Allocator<Record_0049ba00, 0, 35, 4> >::_Destroy(pointer, pointer);
template <> void vector<Record_0049ba00, FSTL_Tagged_Allocator<Record_0049ba00, 0, 35, 4> >::_Xlen();
}
template void std::vector<Record_0049ba00, FSTL_Tagged_Allocator<Record_0049ba00, 0, 35, 4> >::reserve(size_type);
