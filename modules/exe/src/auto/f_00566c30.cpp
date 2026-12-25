// c5d-cflags: -/EHsc -/GL
// Destructor of the base of a renderer: frees the lists that its first two tables hold, then the tables.
#include <set>
#include <map>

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
    // src: GUESS (confidence: low)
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
// The erase functions of all these are built in their own files.
// src: GUESS (confidence: low)
struct V566530
{
    int m_aiData[3];  // src: GUESS (confidence: low)
};
typedef std::_Tree<std::_Tmap_traits<int, V566530, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V566530>, 0, 0>, false> > Tree_00566530;
template <> Tree_00566530::iterator Tree_00566530::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
struct V566680
{
    int m_aiData[16];  // src: GUESS (confidence: low)
};
typedef std::_Tree<std::_Tmap_traits<int, V566680, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V566680>, 0, 0>, false> > Tree_00566680;
template <> Tree_00566680::iterator Tree_00566680::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
struct V680b60
{
    int m_aiData[2];  // src: GUESS (confidence: low)
};
typedef std::_Tree<std::_Tmap_traits<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int,
    V680b60>, 0, 0>, false> > Tree_00680b60;
template <> Tree_00680b60::iterator Tree_00680b60::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
struct Elem_00566600
{
    // src: GUESS (confidence: low)
    bool operator<(const Elem_00566600& kOther) const { return m_ai[0] < kOther.m_ai[0]; }

    int m_ai[37];  // src: GUESS (confidence: low)
};
typedef std::_Tree<std::_Tset_traits<Elem_00566600, std::less<Elem_00566600>, FSTL_Tagged_Allocator<Elem_00566600, 0,
    0>, false> > Tree_00566600;
template <> Tree_00566600::iterator Tree_00566600::erase(const_iterator, const_iterator);
typedef std::map<int, V566530, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V566530>, 0,
    0> > Lists_00566c30;
typedef std::map<int, V566680, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V566680>, 0,
    0> > Large_00566c30;
typedef std::map<int, V680b60, std::less<int>, FSTL_Tagged_Allocator<std::pair<const int, V680b60>, 0,
    0> > Small_00566c30;
typedef std::set<Elem_00566600, std::less<Elem_00566600>, FSTL_Tagged_Allocator<Elem_00566600, 0, 0> > Items_00566c30;

struct FTempHeap;
// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
__forceinline void TempFreeAligned_00566c30(void* pBlock)
{
    FTempHeap* pHeap = GetTempHeap();
    if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
        reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
    else
        FireFreeAligned(pBlock);
}
// src: GUESS (confidence: low)
class Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x008519c0]
    ~Object_00851970();

    char m_ac0000[0x13c4];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Base_00566c30 : public Object_00851970
{
public:
    // src: GUESS (confidence: low) [0x00566c30]
    ~Base_00566c30();

private:
    Lists_00566c30 m_kLists1;  // src: GUESS (confidence: low)
    Lists_00566c30 m_kLists2;  // src: GUESS (confidence: low)
    int m_i13dc;  // src: GUESS (confidence: low)
    Small_00566c30 m_kSmall;  // src: GUESS (confidence: low)
    Items_00566c30 m_kItems;  // src: GUESS (confidence: low)
    Large_00566c30 m_kLarge;  // src: GUESS (confidence: low)
};
Base_00566c30::~Base_00566c30()
{
    for (Lists_00566c30::iterator it = m_kLists1.begin(); it != m_kLists1.end(); ++it)
        TempFreeAligned_00566c30((void*)it->second.m_aiData[0]);
    for (Lists_00566c30::iterator it = m_kLists2.begin(); it != m_kLists2.end(); ++it)
        TempFreeAligned_00566c30((void*)it->second.m_aiData[0]);
}
