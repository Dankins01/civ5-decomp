// c5d-cflags: -/EHsc -/GL
// Copies one part of a mesh into another: appends the part's bones (starting at a given one) to the
// target's bone list and the part itself to its part list, then points the copy at them. Returns the
// copy, or 0 when there is no such part.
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
class Bone_005628a0;

// src: GUESS (confidence: low)
struct Part_005628a0
{
    int m_ai00[8];
    unsigned int m_uiFirstBone;  // +0x20
    unsigned int m_uiEndBone;    // +0x24
    int m_ai28[6];
};

// src: GUESS (confidence: low)
typedef std::vector<Bone_005628a0*, FSTL_Tagged_Allocator<Bone_005628a0*, 0, 29, 128> > BoneList_005628a0;
// src: GUESS (confidence: low)
typedef std::vector<Part_005628a0, FSTL_Tagged_Allocator<Part_005628a0, 0, 21> > PartList_005628a0;

// src: LIB [0x004d9540]
template <> void BoneList_005628a0::_Insert_n(const_iterator, size_type, Bone_005628a0* const&);
// src: LIB [0x004d9c00]
template <> void PartList_005628a0::push_back(const Part_005628a0&);

// src: GUESS (confidence: low)
struct Mesh_005628a0
{
    BoneList_005628a0 m_kBones;   // +0x00
    int m_ai10[3];
    PartList_005628a0 m_kParts;   // +0x1c
};

// src: GUESS (confidence: low) [0x005628a0]
Part_005628a0* CopyPart_005628a0(const Mesh_005628a0& kFrom, Mesh_005628a0& kTo, unsigned int uiPart, unsigned int uiFirstBone)
{
    if (kFrom.m_kParts.size() == 0)
        return 0;
    if (uiPart >= kFrom.m_kParts.size())
        return 0;
    const Part_005628a0& kPart = kFrom.m_kParts[uiPart];
    unsigned int uiFirst = kTo.m_kBones.size();
    unsigned int uiCount = kPart.m_uiEndBone - kPart.m_uiFirstBone;
    for (unsigned int i = 0; i < uiCount; ++i)
        kTo.m_kBones.push_back(kFrom.m_kBones[kPart.m_uiFirstBone + i + uiFirstBone]);
    kTo.m_kParts.push_back(kPart);
    Part_005628a0& kCopy = kTo.m_kParts.back();
    kCopy.m_uiEndBone = uiFirst + uiCount;
    kCopy.m_uiFirstBone = uiFirst;
    return &kCopy;
}
