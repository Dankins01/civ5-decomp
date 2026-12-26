// c5d-cflags: -/EHsc -/GL
// Fills in a draw record for one part of an item, puts it on the list and sets up its material.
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
struct Record_005a7650
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_i04;  // src: GUESS (confidence: low)
    int m_i08;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iIndices;  // src: GUESS (confidence: low)
    char m_ac14[0x70];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class RecordPool_005a7650
{
public:
    // src: GUESS (confidence: low) [0x005a7650]
    void Allocate(Record_005a7650** ppRecord, unsigned int* puiIndex, int iType);
};

// src: GUESS (confidence: low)
struct Obj_009bbd90
{
    int m_ai00[5];  // src: GUESS (confidence: low)
    int m_i14;  // src: GUESS (confidence: low)
    void** m_ppFormat;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Buffer_005a7e80
{
public:
    // src: GUESS (confidence: low) [0x00851140]
    int GetFormat_00851140(void* pUnknown, Obj_009bbd90* pkObject);
};

// src: GUESS (confidence: low)
class TableQuery_00823010
{
public:
    // src: GUESS (confidence: low) [0x00823010]
    bool Check(int iKind, int iFirst, int iSecond);
};
class Textures_0044d0f0;
// src: GUESS (confidence: low) [0x02ea1430]
extern Textures_0044d0f0* g_pkTextures_0044d0f0;

// src: GUESS (confidence: low)
struct Part_005a93d0
{
    int m_i00;  // src: GUESS (confidence: low)
    int m_iTriangles;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct Resource_005a93d0
{
    int m_iType;  // src: GUESS (confidence: low)
    int m_iFirst;  // src: GUESS (confidence: low)
    int m_iSecond;  // src: GUESS (confidence: low)
};
class Mesh_004fc630;

// src: GUESS (confidence: low)
struct Item_005a99f0
{
    int m_i00;  // src: GUESS (confidence: low)
    Obj_009bbd90* m_pkObject;  // src: GUESS (confidence: low)
    Mesh_004fc630* m_pkMesh;  // src: GUESS (confidence: low)
    Part_005a93d0* m_pkParts;  // src: GUESS (confidence: low)
    int m_ai10[18];  // src: GUESS (confidence: low)
    Record_005a7650* m_pkRecord;  // src: GUESS (confidence: low)
    unsigned int m_uiRecord;  // src: GUESS (confidence: low)
    int m_i60;  // src: GUESS (confidence: low)
    int m_i64;  // src: GUESS (confidence: low)
    Resource_005a93d0* m_pkResource;  // src: GUESS (confidence: low)
};
struct Target_005a99f0;

typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 29, 128> > Indices_005a93d0;
// src: LIB [0x004d9540]
template <> void Indices_005a93d0::_Insert_n(const_iterator, size_type, const unsigned int&);

// src: GUESS (confidence: low)
class Renderer_005a99f0
{
public:
    // src: GUESS (confidence: low) [0x005a93d0]
    void Submit(Item_005a99f0* pkItem, Target_005a99f0* pTarget, bool bFirst);
    // src: GUESS (confidence: low) [0x005a71c0]
    void SetUpMaterial(Mesh_004fc630* pkMesh, Record_005a7650* pkRecord);

    char m_ac0000[0x15c4];  // src: GUESS (confidence: low)
    Indices_005a93d0* m_pkRecords;  // src: GUESS (confidence: low)
};

void Renderer_005a99f0::Submit(Item_005a99f0* pkItem, Target_005a99f0* pTarget, bool)
{
    const int iPart = (int)pTarget;
    ((RecordPool_005a7650*)this)->Allocate(&pkItem->m_pkRecord, &pkItem->m_uiRecord, pkItem->m_pkResource->m_iType);
    if (pkItem->m_pkRecord)
    {
        m_pkRecords->push_back(pkItem->m_uiRecord);
        pkItem->m_pkRecord->m_i04 = pkItem->m_i64;
        pkItem->m_pkRecord->m_i08 = pkItem->m_i60;
        pkItem->m_pkRecord->m_iFirst = pkItem->m_pkParts[iPart].m_iFirst;
        pkItem->m_pkRecord->m_iIndices = pkItem->m_pkParts[iPart].m_iTriangles * 3;
        SetUpMaterial(pkItem->m_pkMesh, pkItem->m_pkRecord);
        if (pkItem->m_pkObject && pkItem->m_pkObject->m_i14)
        {
            const int iFormat = ((Buffer_005a7e80*)this)->GetFormat_00851140(*pkItem->m_pkObject->m_ppFormat,
                pkItem->m_pkObject);
            ((TableQuery_00823010*)g_pkTextures_0044d0f0)->Check(iFormat, pkItem->m_pkResource->m_iFirst,
                pkItem->m_pkResource->m_iSecond);
        }
    }
}
