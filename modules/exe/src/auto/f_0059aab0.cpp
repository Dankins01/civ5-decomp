// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Draws a model part: for each of its meshes, keeps a mesh binding, finds the mesh's vertices and indices, or takes what was recorded about them,
// and draws it once for each material group, or once for each of its overlay materials.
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

// Granny's mesh; only the fields used here have names.
// src: SDK
struct granny_tri_material_group
{
    int MaterialIndex;
    int TriFirst;
    int TriCount;
};
// src: SDK
struct granny_mesh
{
    const char* Name;
    int m_ai04[4];
    int MaterialBindingCount;  // +0x14
    int* MaterialBindings;     // +0x18
};
// src: SDK
struct granny_skeleton;
// src: GUESS (confidence: low)
struct Step_004fa4c0;
// Granny's own functions, recognized by what they do.
// src: GUESS (confidence: high) [0x0091f850]
extern "C" Step_004fa4c0* GrannyNewMeshBinding(const granny_mesh* Mesh, const granny_skeleton* FromSkeleton,
                                               const granny_skeleton* ToSkeleton);
// src: GUESS (confidence: low)
struct Obj_009bbe00;
// src: GUESS (confidence: low) [0x0091f1e0]
int Deref10_009bbe00(Obj_009bbe00* pMesh);
// src: GUESS (confidence: low)
struct Obj_009bbde0;
// src: GUESS (confidence: low) [0x0091f1c0]
int GetVal_009bbde0(Obj_009bbde0* pMesh);

// src: GUESS (confidence: low)
typedef std::vector<Step_004fa4c0*, FSTL_Tagged_Allocator<Step_004fa4c0*, 0, 29, 16> > Steps_0059aab0;

// src: GUESS (confidence: low)
struct Part_004fa4c0
{
    int m_i00;
    const granny_skeleton* m_pSkeleton;  // +0x04, src: GUESS (confidence: medium)
    int m_ai08[17];
    unsigned int m_uiMeshes;             // +0x4c, src: GUESS (confidence: medium)
    granny_mesh** m_ppMeshes;            // +0x50, src: GUESS (confidence: medium)
};
// The overlay stages a draw record is for, a bit for each, in the low byte of its flags.
// src: GUESS (confidence: low)
struct Stages_0059aab0
{
    // Only these stages.
    // src: GUESS (confidence: low)
    void Set(unsigned int uiStages)
    {
        m_ucStages = 0;
        m_usAll |= uiStages & 0xff;
    }
    // src: GUESS (confidence: low)
    void Add(unsigned int uiStages) { m_usAll |= uiStages & 0xff; }

    union
    {
        unsigned char m_ucStages;  // src: GUESS (confidence: low)
        unsigned short m_usAll;    // src: GUESS (confidence: low)
    };
};
// src: GUESS (confidence: low)
struct Draw_008362c0
{
    // src: GUESS (confidence: low) [0x008362c0]
    Draw_008362c0();

    int m_i00;
    Stages_0059aab0 m_kStages;  // +0x04, src: GUESS (confidence: low)
    int m_ai08[14];
};
// src: GUESS (confidence: low)
struct Item_0059aa20
{
    // src: GUESS (confidence: low)
    Item_0059aa20(Part_004fa4c0* pPart) : m_pPart(pPart), m_pMesh(0), m_iKey(0), m_pGroups(0), m_pDraw(0),
        m_iRecord(-1), m_i58(0), m_i5c(-1), m_iVertices(-1), m_iMaterials(-1), m_iResource(0), m_uiMesh(0xffffffff),
            m_iFirstVertex(-1), m_uiFirstIndex(0xffffffff) {}

    Part_004fa4c0* m_pPart;  // src: GUESS (confidence: medium)
    granny_mesh* m_pMesh;  // +0x04, src: GUESS (confidence: medium)
    int m_iKey;                // +0x08, src: GUESS (confidence: low)
    granny_tri_material_group* m_pGroups;  // +0x0c, src: GUESS (confidence: medium)
    Draw_008362c0* m_pDraw;    // +0x10, src: GUESS (confidence: medium)
    Draw_008362c0 m_kTemplate;  // +0x14, src: GUESS (confidence: medium)
    int m_iRecord;              // +0x54, src: GUESS (confidence: low)
    int m_i58;
    int m_i5c;
    int m_iVertices;            // +0x60, src: GUESS (confidence: low)
    int m_iMaterials;           // +0x64, src: GUESS (confidence: low)
    int m_iResource;            // +0x68, src: GUESS (confidence: low)
    unsigned int m_uiMesh;      // +0x6c, src: GUESS (confidence: medium)
    int m_iFirstVertex;         // +0x70, src: GUESS (confidence: low)
    unsigned int m_uiFirstIndex;  // +0x74, src: GUESS (confidence: low)
    bool m_bHidden;             // +0x78, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Target_0059aa20;
// src: GUESS (confidence: low)
class Renderer_0059aa20
{
public:
    // src: GUESS (confidence: low) [0x0059aa20]
    void Draw(Item_0059aa20* pItem, Target_0059aa20* pTarget, bool bPrepare, bool bFlag);
};
// src: GUESS (confidence: low)
class MeshBuilder_00596280
{
public:
    // src: GUESS (confidence: low) [0x00596280]
    int AddIndices(granny_mesh* pMesh, int iArg);
};
// src: GUESS (confidence: low)
class Overlays_004e3120
{
public:
    // src: GUESS (confidence: low) [0x004e3e30]
    bool HasOverlays(granny_mesh* pMesh);
    // src: GUESS (confidence: low) [0x004e3120]
    int* GetOverlays(granny_mesh* pMesh);
};
// src: GUESS (confidence: low)
struct Item_00851110;
// src: GUESS (confidence: low)
class Dispatcher_008510e0
{
public:
    // src: GUESS (confidence: low) [0x00851110]
    bool Send2(Item_00851110* pItem);
};
// src: GUESS (confidence: low)
struct Item_008513d0;
// src: GUESS (confidence: low)
class Registry_008513d0
{
public:
    // src: GUESS (confidence: low) [0x008513d0]
    int GetBoundValue(Item_008513d0* pPart, int iMesh);
};
// What is known in advance about a mesh.
// src: GUESS (confidence: low)
struct UnkRecord80_0313de88
{
    int m_i00;
    int m_iMaterials;  // +0x04, src: GUESS (confidence: low)
    int m_iVertices;   // +0x08, src: GUESS (confidence: low)
    int m_ai0c[29];
};
// src: GUESS (confidence: low)
struct Game_00669660
{
    // src: GUESS (confidence: low) [0x00822c20]
    void GetRecord(int iRecord, UnkRecord80_0313de88* pRecord);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Game_00669660* g_game_03010570;
// src: GUESS (confidence: low)
class Buffer_00596180
{
public:
    // src: GUESS (confidence: low) [0x00596180]
    unsigned int Add(const void* pMesh, int iArg);
};
// src: GUESS (confidence: low)
class RecordList_00596c40
{
public:
    // src: GUESS (confidence: low) [0x00596c40]
    bool FindRun(int iMaterials, int iVertices, unsigned int* puiFirst, unsigned int* puiCount);
};

// The part that this drawer has in common with others.
// src: GUESS (confidence: low)
struct Shared_0059aab0
{
    char m_ac0000[0x13fc];
};
// src: GUESS (confidence: low)
class Drawer_00599b30
{
public:
    // src: GUESS (confidence: low) [0x0059aab0]
    unsigned int DrawPart(Part_004fa4c0* pPart, int iArg);

    // Keeps a mesh's binding to the part's skeleton, when bindings are kept.
    // src: GUESS (confidence: low)
    __forceinline void AddBinding(Item_0059aa20& kItem)
    {
        if (m_pBindings != 0)
            m_pBindings->push_back(GrannyNewMeshBinding(kItem.m_pMesh, kItem.m_pPart->m_pSkeleton,
                                   kItem.m_pPart->m_pSkeleton));
    }
    // src: GUESS (confidence: low)
    __forceinline void AddNoBinding()
    {
        if (m_pBindings != 0)
            m_pBindings->push_back(0);
    }

    // Draws the item's mesh; false when one of its material groups has no material.
    // src: GUESS (confidence: low)
    __forceinline bool DrawMesh(Item_0059aa20& kItem, int iArg, unsigned int& uiFirstRecord)
    {
        UnkRecord80_0313de88 kRecord;
        kItem.m_iRecord = reinterpret_cast<Registry_008513d0*>(&m_kShared)->GetBoundValue(reinterpret_cast<Item_008513d0*>(kItem.m_pPart), kItem.m_uiMesh);
        if (kItem.m_iRecord == 0)
        {
            kItem.m_iMaterials = reinterpret_cast<MeshBuilder_00596280*>(this)->AddIndices(kItem.m_pMesh, iArg);
            kItem.m_iVertices = reinterpret_cast<Buffer_00596180*>(this)->Add(kItem.m_pMesh, iArg);
        }
        else
        {
            g_game_03010570->GetRecord(kItem.m_iRecord, &kRecord);
            kItem.m_iMaterials = kRecord.m_iMaterials;
            kItem.m_iVertices = kRecord.m_iVertices;
        }
        kItem.m_uiFirstIndex = 0;
        kItem.m_bHidden = reinterpret_cast<RecordList_00596c40*>(this)->FindRun(kItem.m_iMaterials, kItem.m_iVertices,
                &kItem.m_uiFirstIndex, &uiFirstRecord);
        unsigned int uiGroups = Deref10_009bbe00(reinterpret_cast<Obj_009bbe00*>(kItem.m_pMesh));
        kItem.m_pGroups = reinterpret_cast<granny_tri_material_group*>(GetVal_009bbde0(reinterpret_cast<Obj_009bbde0*>(kItem.m_pMesh)));
        kItem.m_iResource = 0;
        kItem.m_iKey = 0;
        kItem.m_pDraw = 0;
        if (reinterpret_cast<Overlays_004e3120*>(&m_kShared)->HasOverlays(kItem.m_pMesh))
        {
            bool bFirst = true;
            int* piOverlays = reinterpret_cast<Overlays_004e3120*>(&m_kShared)->GetOverlays(kItem.m_pMesh);
            for (unsigned int ui = 0; ui < 8; ++ui)
            {
                if (piOverlays[ui] != 0)
                {
                    kItem.m_iKey = piOverlays[ui];
                    reinterpret_cast<Renderer_0059aa20*>(this)->Draw(&kItem, 0, true, bFirst);
                    kItem.m_pDraw->m_kStages.Set(1 << ui);
                    bFirst = false;
                }
            }
        }
        else
        {
            for (unsigned int ui = 0; ui < uiGroups; ++ui)
            {
                int iMaterial = kItem.m_pGroups[ui].MaterialIndex;
                int iOldKey = kItem.m_iKey;
                if (kItem.m_pMesh->MaterialBindingCount <= iMaterial)
                    return false;
                kItem.m_iKey = kItem.m_pMesh->MaterialBindings[iMaterial];
                if (kItem.m_iKey == 0)
                    return false;
                bool bNew = iOldKey != kItem.m_iKey;
                reinterpret_cast<Renderer_0059aa20*>(this)->Draw(&kItem, reinterpret_cast<Target_0059aa20*>(ui), bNew,
                                                                 ui == 0);
                if (bNew)
                    kItem.m_pDraw->m_kStages.Add(0xff);
            }
        }
        return true;
    }

    int m_i0000;
    Shared_0059aab0 m_kShared;  // +0x0004, src: GUESS (confidence: low)
    Steps_0059aab0* m_pBindings;  // +0x1400, src: GUESS (confidence: medium)
    char m_ac1404[0x24];
    int m_iPart;  // +0x1428, src: GUESS (confidence: low)
};

unsigned int Drawer_00599b30::DrawPart(Part_004fa4c0* pPart, int iArg)
{
    Item_0059aa20 kItem(pPart);
    unsigned int uiFirstRecord = 0;
    unsigned int uiDrawn = 0;
    unsigned int uiMeshes = pPart->m_uiMeshes;
    if (uiMeshes == 0)
        return 1;

    for (kItem.m_uiMesh = 0; kItem.m_uiMesh < uiMeshes; ++kItem.m_uiMesh)
    {
        kItem.m_pMesh = pPart->m_ppMeshes[kItem.m_uiMesh];
        if (reinterpret_cast<Dispatcher_008510e0*>(&m_kShared)->Send2(reinterpret_cast<Item_00851110*>(kItem.m_pMesh)))
        {
            uiDrawn = 1;
            AddBinding(kItem);
            if (!DrawMesh(kItem, iArg, uiFirstRecord))
                return 1;
        }
        else
        {
            AddNoBinding();
        }
        ++m_iPart;
    }
    return uiDrawn;
}
