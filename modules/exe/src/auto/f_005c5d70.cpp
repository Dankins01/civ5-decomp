// c5d-cflags: -/EHsc -/GL
// Queues one part of a model for drawing: makes its mesh record, fills in its buffers and the range of
// triangles and sets up the material and its state.
// c5d-review: calls Allocate through a member-function pointer; see the call.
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
class Object_004d9540;


// src: GUESS (confidence: low)
struct Record_005c4020
{
    // src: GUESS (confidence: low)
    unsigned short m_usType;
    // src: GUESS (confidence: low)
    int m_iIndexBuffer;
    // src: GUESS (confidence: low)
    int m_iVertexBuffer;
    // src: GUESS (confidence: low)
    int m_iStart;
    // src: GUESS (confidence: low)
    int m_iIndices;
};
// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Material_004fc630;
// src: GUESS (confidence: low)
struct Obj_009bbd90
{
    // src: GUESS (confidence: low)
    int m_ai00[5];
    // src: GUESS (confidence: low)
    int m_i14;
    // src: GUESS (confidence: low)
    void** m_pp18;
};
// src: GUESS (confidence: low) [0x0091f170]
bool Check_009bbd90(Obj_009bbd90* pObject);

// src: GUESS (confidence: low)
struct Part_005c5d70
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iTriangles;
    // src: GUESS (confidence: low)
    int m_iStart;
};
// src: GUESS (confidence: low)
struct Item_005c6010
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Obj_009bbd90* m_pState;
    // src: GUESS (confidence: low)
    Mesh_004fc630* m_pShape;
    // src: GUESS (confidence: low)
    Part_005c5d70* m_pParts;
    // src: GUESS (confidence: low)
    int m_ai10[17];
    // src: GUESS (confidence: low)
    int m_bShared;
    // src: GUESS (confidence: low)
    Record_005c4020* m_pMesh;
    // src: GUESS (confidence: low)
    Object_004d9540* m_pObject;
    // src: GUESS (confidence: low)
    int m_iVertexBuffer;
    // src: GUESS (confidence: low)
    int m_iIndexBuffer;
    // src: GUESS (confidence: low)
    int* m_piKind;
};
// src: GUESS (confidence: low)
struct Target_005c6010;
// src: GUESS (confidence: low)
typedef std::vector<Object_004d9540*, FSTL_Tagged_Allocator<Object_004d9540*, 0, 29, 128> > DrawList_005c5d70;
// src: GUESS (confidence: low)
class RecordPool_005c4020
{
public:
    // src: GUESS (confidence: low) [0x005c4020]
    void Allocate(Record_005c4020** ppRecord, unsigned int* puiIndex, unsigned short usType);

    // src: GUESS (confidence: low)
    char m_pad0000[0x15dc];
};

// src: GUESS (confidence: low)
class Renderer_005c6010 : public RecordPool_005c4020
{
public:
    // src: GUESS (confidence: low) [0x005c36d0]
    void SetUpMaterial_005c36d0(Mesh_004fc630* pMesh, Record_005c4020* pMaterial);
    // src: GUESS (confidence: low) [0x005c5d70]
    void Submit(Item_005c6010* pItem, Target_005c6010* pTarget, bool bFirst);
    // src: GUESS (confidence: low)
    char m_pad15dc[0x10];
    // src: GUESS (confidence: low)
    DrawList_005c5d70* m_pDrawList;
};

void Renderer_005c6010::Submit(Item_005c6010* pItem, Target_005c6010* pTarget, bool bFirst)
{
    const int iPart = (int)pTarget;
    // c5d-review: the original passes the whole kind; the pool's own file takes it as a short.
    typedef void (RecordPool_005c4020::*Allocate_005c5d70)(Record_005c4020**, unsigned int*, int);
    (this->*(Allocate_005c5d70)&RecordPool_005c4020::Allocate)(&pItem->m_pMesh, (unsigned int*)&pItem->m_pObject,
        *pItem->m_piKind);
    if (pItem->m_pMesh)
    {
        m_pDrawList->push_back(pItem->m_pObject);
        pItem->m_pMesh->m_iIndexBuffer = pItem->m_iIndexBuffer;
        pItem->m_pMesh->m_iVertexBuffer = pItem->m_iVertexBuffer;
        pItem->m_pMesh->m_iStart = pItem->m_pParts[iPart].m_iStart;
        pItem->m_pMesh->m_iIndices = pItem->m_pParts[iPart].m_iTriangles * 3;
        SetUpMaterial_005c36d0(pItem->m_pShape, pItem->m_pMesh);
        if (pItem->m_pState && pItem->m_pState->m_i14)
        {
            Obj_009bbd90* const& pState = pItem->m_pState;
            Check_009bbd90(pState);
        }
    }
}
