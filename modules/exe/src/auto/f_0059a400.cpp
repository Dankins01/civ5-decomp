// c5d-cflags: -/EHsc -/GL
// Queues one part of a model for drawing: makes its mesh record, holds on to its buffers, fills in the range of
// triangles and sets up the material and its state.
// c5d-review: calls SetUpMaterial_00851660 and GetState_00851140 through member-function pointers; see the call.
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
struct Mesh_004e5930
{
    // src: GUESS (confidence: low)
    int m_i00;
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
class Renderer_004e5930
{
public:
    // src: GUESS (confidence: low) [0x0082ca50]
    void CreateMesh(Mesh_004e5930** ppMesh, unsigned int* puiHandle, unsigned int uiType);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004e5930* g_pRenderer_004e5930;
// src: GUESS (confidence: low)
class RefTable_00706290
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
};
// src: GUESS (confidence: low)
class HandlePool_00580e70;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low)
class Mesh_004fc630;
// src: GUESS (confidence: low)
struct Material_004fc630;
// src: GUESS (confidence: low) [0x00851660]
void __stdcall SetUpMaterial_00851660(Mesh_004fc630* pMesh, Material_004fc630* pMaterial);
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
// src: GUESS (confidence: low) [0x00851140]
int __stdcall GetState_00851140(void* pOwner, Obj_009bbd90* pObject);
// src: GUESS (confidence: low)
struct Part_0059a400
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    int m_iTriangles;
    // src: GUESS (confidence: low)
    int m_iStart;
};
// src: GUESS (confidence: low)
struct Item_0059aa20
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Obj_009bbd90* m_pState;
    // src: GUESS (confidence: low)
    Mesh_004fc630* m_pShape;
    // src: GUESS (confidence: low)
    Part_0059a400* m_pParts;
    // src: GUESS (confidence: low)
    int m_ai10[17];
    // src: GUESS (confidence: low)
    int m_bShared;
    // src: GUESS (confidence: low)
    Mesh_004e5930* m_pMesh;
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
struct Target_0059aa20;
// src: GUESS (confidence: low)
typedef std::vector<Object_004d9540*, FSTL_Tagged_Allocator<Object_004d9540*, 0, 29, 128> > DrawList_0059a400;
// The object the two material functions are called on; they don't use it.
// src: GUESS (confidence: low)
class Materials_0059a400
{
};

// src: GUESS (confidence: low)
class Renderer_0059aa20
{
public:
    // src: GUESS (confidence: low) [0x0059a400]
    void Submit(Item_0059aa20* pItem, Target_0059aa20* pTarget, bool bFirst);
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Materials_0059a400 m_kMaterials;  // +0x04
    // src: GUESS (confidence: low)
    char m_pad0005[0x13f0 - 5];
    // src: GUESS (confidence: low)
    DrawList_0059a400* m_pDrawList;
};

void Renderer_0059aa20::Submit(Item_0059aa20* pItem, Target_0059aa20* pTarget, bool bFirst)
{
    const int iPart = (int)pTarget;
    g_pRenderer_004e5930->CreateMesh(&pItem->m_pMesh, (unsigned int*)&pItem->m_pObject, *pItem->m_piKind);
    if (pItem->m_pMesh)
    {
        if (pItem->m_bShared || bFirst)
        {
            reinterpret_cast<RefTable_00706290&>(g_kIndexBuffers_02ef9700).AddRef(pItem->m_iIndexBuffer);
            reinterpret_cast<RefTable_00706290&>(g_kVertexBuffers_02ea5140).AddRef(pItem->m_iVertexBuffer);
        }
        m_pDrawList->push_back(pItem->m_pObject);
        pItem->m_pMesh->m_iIndexBuffer = pItem->m_iIndexBuffer;
        pItem->m_pMesh->m_iVertexBuffer = pItem->m_iVertexBuffer;
        pItem->m_pMesh->m_iStart = pItem->m_pParts[iPart].m_iStart;
        pItem->m_pMesh->m_iIndices = pItem->m_pParts[iPart].m_iTriangles * 3;
        // c5d-review: the original calls these two as member functions (it sets ecx); their own files have them as
        // plain stdcall functions, which don't use the object.
        typedef void (__thiscall *SetUpMaterial_0059a400)(Materials_0059a400*, Mesh_004fc630*, Mesh_004e5930*);
        ((SetUpMaterial_0059a400)SetUpMaterial_00851660)(&m_kMaterials, pItem->m_pShape, pItem->m_pMesh);
        if (pItem->m_pState && pItem->m_pState->m_i14)
        {
            Obj_009bbd90* const& pState = pItem->m_pState;
            typedef int (__thiscall *GetState_0059a400)(Materials_0059a400*, void*, Obj_009bbd90*);
            ((GetState_0059a400)GetState_00851140)(&m_kMaterials, *pState->m_pp18, pState);
        }
    }
}
