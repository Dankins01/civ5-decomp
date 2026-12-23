// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE
// Adds a draw record for an item to the renderer's list, filled in from the item's own template, and with it the room
// for the item's vertices when they are needed.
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
struct Elem_004e6360
{
    // src: GUESS (confidence: medium)
    Elem_004e6360(const Elem_004e6360& kOther) : m_fX(kOther.m_fX), m_fY(kOther.m_fY), m_fZ(kOther.m_fZ), m_fW(kOther.m_fW) {}

    // src: GUESS (confidence: low)
    float m_fX;
    // src: GUESS (confidence: low)
    float m_fY;
    // src: GUESS (confidence: low)
    float m_fZ;
    // src: GUESS (confidence: low)
    float m_fW;
};

// src: GUESS (confidence: low)
typedef std::vector<Elem_004e6360, FSTL_Tagged_Allocator<Elem_004e6360, 0, 29, 128> > Vertices_00577250;
// src: LIB [0x004e66d0]
template <> void Vertices_00577250::resize(size_type uiSize);

// A draw record; its fields have names in Draw_00577250.
// src: GUESS (confidence: low)
struct Elem_004d9c00
{
    float m_af[16];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Elem_004d9c00, FSTL_Tagged_Allocator<Elem_004d9c00, 0, 21> > Vector_004d9c00;
// src: LIB [0x004d9c00]
template <> void Vector_004d9c00::push_back(const Elem_004d9c00& kValue);

// src: GUESS (confidence: low)
struct Draw_00577250
{
    int m_iName;  // src: GUESS (confidence: low)
    short m_s04;
    unsigned short m_bNamed : 1;            // +0x06, src: GUESS (confidence: low)
    unsigned short m_usLow : 13;            // src: GUESS (confidence: low)
    unsigned short m_usExtraInstances : 2;  // src: GUESS (confidence: low)
    int m_i08;
    int m_iStates;             // +0x0c, src: GUESS (confidence: low)
    int m_iNode;               // +0x10, src: GUESS (confidence: medium)
    int m_i14;
    int m_iFirstVertex;        // +0x18, src: GUESS (confidence: medium)
    int m_iVertexBytes;        // +0x1c, src: GUESS (confidence: medium)
    int m_iFirstIndex;         // +0x20, src: GUESS (confidence: low)
    int m_iNextIndex;          // +0x24, src: GUESS (confidence: low)
    int m_ai28[2];
    unsigned short m_usDrawn;     // +0x30, src: GUESS (confidence: low)
    unsigned short m_usPart;      // +0x32, src: GUESS (confidence: low)
    unsigned short m_usGroup;     // +0x34, src: GUESS (confidence: low)
    unsigned short m_usIndex;     // +0x36, src: GUESS (confidence: low)
    unsigned short m_usMesh;   // +0x38, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Part_00577250
{
    const char* m_szName;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Mesh_00577250
{
    const char* m_szName;  // src: GUESS (confidence: low)
    int m_ai04[6];
    int m_iVertices;  // +0x1c, src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low)
struct Item_00577250
{
    Part_00577250* m_pPart;  // src: GUESS (confidence: medium)
    Mesh_00577250* m_pMesh;  // +0x04, src: GUESS (confidence: medium)
    int m_iKey;                // +0x08, src: GUESS (confidence: low)
    int m_i0c;
    Draw_00577250* m_pDraw;  // +0x10, src: GUESS (confidence: medium)
    Elem_004d9c00 m_kTemplate;  // +0x14, src: GUESS (confidence: medium)
    int m_ai54[5];
    void* m_pResource;          // +0x68, src: GUESS (confidence: low)
    unsigned short m_usMesh;  // +0x6c, src: GUESS (confidence: low)
    int m_iFirstVertex;         // +0x70, src: GUESS (confidence: medium)
    int m_iFirstIndex;          // +0x74, src: GUESS (confidence: low)
    bool m_bHidden;             // +0x78, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Table_00851380
{
public:
    // src: GUESS (confidence: low) [0x00851890]
    int Dispatch(int iKey);
};

// src: GUESS (confidence: low)
class StringPool_00481740
{
public:
    // src: GUESS (confidence: low) [0x00481680]
    void* Add(const char* szText);
};
// src: GUESS (confidence: low)
class Service_0059f690;
// src: GUESS (confidence: low) [0x06027870]
extern Service_0059f690 g_kService_0059f690;
// src: GUESS (confidence: low)
class Owner_008eb5b0
{
public:
    // Its result is used here, though its name says that it has none.
    // src: GUESS (confidence: low) [0x00851210]
    void Forward(int iValue);
};
// src: GUESS (confidence: low)
class Drawer_00572b90
{
public:
    // src: GUESS (confidence: low) [0x00572b90]
    int FindMaterial(const char* szName, int iMaterial, bool bAll);
};
// src: GUESS (confidence: low)
class Leader_00566790
{
public:
    // Adds the shader's parameter block (light shaft, wave, sky and so on) to the draw record.
    // src: GUESS (confidence: medium) [0x00566790]
    void SetParameters(int iShader, void* pDraw, int iKey);
};
// src: GUESS (confidence: low)
class Renderer_00577250
{
public:
    // src: GUESS (confidence: low) [0x00576e30]
    void Prepare(Item_00577250* pItem, bool bFlag);

    // The record's name, states and shader parameters, from the mesh and the item's resource.
    // src: GUESS (confidence: low)
    void Bind(Draw_00577250* pDraw, void* pResource, Mesh_00577250* pMesh, int iKey)
    {
        pDraw->m_iName = (int)reinterpret_cast<StringPool_00481740*>(&g_kService_0059f690)->Add(pMesh->m_szName);
        pDraw->m_bNamed = 1;
        pDraw->m_iStates = (reinterpret_cast<Owner_008eb5b0*>(this)->*reinterpret_cast<int (Owner_008eb5b0::*)(int)>(&Owner_008eb5b0::Forward))((int)pResource);
        reinterpret_cast<Leader_00566790*>(this)->SetParameters(*static_cast<int*>(pResource), pDraw, iKey);
    }
    // The size of the record's vertices, and the tree node that has the part's name.
    // src: GUESS (confidence: low)
    void SetNode(Draw_00577250* pDraw, Part_00577250* pPart, Mesh_00577250* pMesh, int iRoot)
    {
        pDraw->m_iVertexBytes = (pDraw->m_usExtraInstances + 1) * pMesh->m_iVertices * sizeof(Elem_004e6360);
        if (m_pNodes != 0)
            pDraw->m_iNode = reinterpret_cast<Drawer_00572b90*>(this)->FindMaterial(pPart->m_szName, iRoot, false);
    }

    char m_ac0000[0x142c];
    std::vector<int>* m_pIndices;    // +0x142c, src: GUESS (confidence: low)
    Vector_004d9c00* m_pDraws;       // +0x1430, src: GUESS (confidence: medium)
    void* m_pNodes;                  // +0x1434, src: GUESS (confidence: medium)
    Vertices_00577250* m_pVertices;  // +0x1438, src: GUESS (confidence: medium)
    char m_ac143c[0x24];
    unsigned int m_uiPart;   // +0x1460, src: GUESS (confidence: low)
    unsigned int m_uiDrawn;  // +0x1464, src: GUESS (confidence: low)
    unsigned int m_uiGroup;  // +0x1468, src: GUESS (confidence: low)
    unsigned int m_uiIndex;  // +0x146c, src: GUESS (confidence: low)
    int m_iRoot;             // +0x1470, src: GUESS (confidence: medium)
};

void Renderer_00577250::Prepare(Item_00577250* pItem, bool bFlag)
{
    if (bFlag)
        pItem->m_iFirstVertex = m_pVertices->size();
    m_pDraws->push_back(pItem->m_kTemplate);
    pItem->m_pDraw = reinterpret_cast<Draw_00577250*>(&m_pDraws->back());
    pItem->m_pDraw->m_usDrawn = m_uiDrawn;
    pItem->m_pDraw->m_usPart = m_uiPart;
    pItem->m_pDraw->m_usGroup = m_uiGroup;
    pItem->m_pDraw->m_usIndex = m_uiIndex;
    pItem->m_pDraw->m_usMesh = pItem->m_usMesh;
    Bind(pItem->m_pDraw, pItem->m_pResource, pItem->m_pMesh, pItem->m_iKey);

    pItem->m_pDraw->m_iFirstIndex = pItem->m_bHidden ? pItem->m_iFirstIndex : m_pIndices->size();
    pItem->m_pDraw->m_iNextIndex = pItem->m_pDraw->m_iFirstIndex;
    pItem->m_pDraw->m_iFirstVertex = pItem->m_iFirstVertex;
    pItem->m_pDraw->m_usExtraInstances = reinterpret_cast<Table_00851380*>(this)->Dispatch(pItem->m_iKey) - 1;
    if (bFlag)
        m_pVertices->resize(pItem->m_pDraw->m_iFirstVertex + (pItem->m_pDraw->m_usExtraInstances + 1) * pItem->m_pMesh->m_iVertices);

    SetNode(pItem->m_pDraw, pItem->m_pPart, pItem->m_pMesh, m_iRoot);
}
