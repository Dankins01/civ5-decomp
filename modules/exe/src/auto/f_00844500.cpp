// c5d-cflags: -/EHsc -/GL
// std::vector::_Insert_n (what push_back, insert and resize use) for a vector of intrusive reference-counted pointers
// whose storage comes from FireWorks' FSTL_Tagged_Allocator in pool 0x21, emitted on its own. The allocator's block
// count isn't used by its code, so the 0 in the name is a stand-in.
// The library's other helpers are left to the compiler: it uses what it learns from their bodies here.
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
// aligned allocator with its pool tag. Only what std::vector needs.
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
class Shared_00844500
{
public:
    virtual ~Shared_00844500();
    // src: GUESS (confidence: low)
    void AddRef() { ++m_iReferences; }
    // src: GUESS (confidence: low)
    void Release()
    {
        --m_iReferences;
        if (m_iReferences <= 0)
            delete this;
    }

    // src: GUESS (confidence: low)
    int m_iReferences;
};
// src: GUESS (confidence: low)
struct Ref_00844500
{
    // src: GUESS (confidence: low)
    Ref_00844500(const Ref_00844500& kOther) : m_pkObject(kOther.m_pkObject)
    {
        if (m_pkObject)
            m_pkObject->AddRef();
    }
    // src: GUESS (confidence: low)
    ~Ref_00844500()
    {
        if (m_pkObject)
            m_pkObject->Release();
    }
    // src: GUESS (confidence: low)
    Ref_00844500& operator=(const Ref_00844500& kOther)
    {
        if (m_pkObject != kOther.m_pkObject)
        {
            if (kOther.m_pkObject)
                kOther.m_pkObject->AddRef();
            Shared_00844500* pkOld = m_pkObject;
            if (pkOld)
                pkOld->Release();
            m_pkObject = kOther.m_pkObject;
        }
        return *this;
    }

    Shared_00844500* m_pkObject;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
typedef FSTL_Tagged_Allocator<Ref_00844500, 0, 0x21> Allocator_00844500;
// src: GUESS (confidence: low)
typedef std::vector<Ref_00844500, Allocator_00844500> Refs_00844500;

namespace std
{
// src: LIB [0x004da4f0]
template <> void Refs_00844500::_Xlen();
}
namespace stdext
{
// src: LIB [0x00843550]
template <> Ref_00844500* _Unchecked_move_backward<Ref_00844500*, Ref_00844500*>(Ref_00844500*, Ref_00844500*, Ref_00844500*);
}

// src: LIB [0x00844500]
template void Refs_00844500::_Insert_n(Refs_00844500::const_iterator, Refs_00844500::size_type, const Ref_00844500&);
