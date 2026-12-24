// c5d-cflags: -/EHsc -/GL
// Puts the meshes of the marked blocks together: the points of each mesh go to the list once, and every part of a block that
// uses the mesh is then added with the place its points start at.
#include <map>

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FSTLBlockAllocatorMT.h's own name, passed by the allocator for tracking.
// src: EXE [0x00a16e20]
extern const char g_szFile_00a16e20[];

// The engine's list allocator for this pool.
// src: GUESS (confidence: low)
template <typename T>
class A_00575b10
{
public:
    typedef T value_type;
    typedef T* pointer;
    typedef const T* const_pointer;
    typedef T& reference;
    typedef const T& const_reference;
    typedef size_t size_type;
    typedef ptrdiff_t difference_type;

    // src: GUESS (confidence: low)
    template <typename U> struct rebind { typedef A_00575b10<U> other; };

    // src: GUESS (confidence: low)
    A_00575b10() {}
    // src: GUESS (confidence: low)
    A_00575b10(const A_00575b10&) {}
    // src: GUESS (confidence: low)
    template <typename U> A_00575b10(const A_00575b10<U>&) {}
    // src: GUESS (confidence: low)
    pointer allocate(size_type nCount) { return (pointer)FireMallocAligned(sizeof(T) * nCount, 4, g_szFile_00a16e20, 411, 46, 0); }
    // src: GUESS (confidence: low)
    void deallocate(pointer pMemory, size_type) { FireFreeAligned(pMemory); }
    // src: GUESS (confidence: low)
    void construct(pointer pMemory, const T& rValue) { ::new (pMemory) T(rValue); }
    // src: GUESS (confidence: low)
    void destroy(pointer pObject) { pObject->~T(); }
    // src: GUESS (confidence: low)
    size_type max_size() const { return (size_type)-1 / sizeof(T); }
};

// src: GUESS (confidence: low)
struct Mesh_00575b10
{
    int m_iB;
    int m_iA;                    // +0x04
    unsigned int m_uiCount;      // +0x08
};
// src: GUESS (confidence: low)
class Meshes_00575b10
{
public:
    // src: GUESS (confidence: low) [0x00566750]
    Mesh_00575b10* GetFirst(unsigned int uiKey);
    // src: GUESS (confidence: low) [0x00566770]
    Mesh_00575b10* GetSecond(unsigned int uiKey);
};
// src: GUESS (confidence: low)
struct Points_00575b10
{
    void* m_pData;
    int m_iSize;                 // +0x04
};
// src: GUESS (confidence: low)
struct S_00575b10
{
    // src: GUESS (confidence: low)
    __forceinline S_00575b10() {}
    // src: GUESS (confidence: low)
    __forceinline S_00575b10(Mesh_00575b10* pkMesh, int iFirst) : m_pkMesh(pkMesh), m_iFirst(iFirst) {}
    Mesh_00575b10* m_pkMesh;
    int m_iFirst;
};
// src: GUESS (confidence: low)
typedef std::map<unsigned int, S_00575b10, std::less<unsigned int>, A_00575b10<int> > Starts_00575b10;
// src: GUESS (confidence: low)
typedef std::_Tree<std::_Tmap_traits<unsigned int, S_00575b10, std::less<unsigned int>, A_00575b10<int>, false> > StartTree_00575b10;
// Declared only: these stand in files of their own.
// src: LIB [0x00574740]
template <> std::pair<StartTree_00575b10::iterator, bool> StartTree_00575b10::insert(const value_type&);
// src: LIB [0x00680b60]
template <> StartTree_00575b10::iterator StartTree_00575b10::erase(const_iterator, const_iterator);
// src: GUESS (confidence: low)
struct Block_00575b10
{
    int m_i00;
    unsigned int m_uiFlags;      // +0x04
    int m_ai08[6];
    unsigned int m_uiBegin;      // +0x20
    unsigned int m_uiEnd;
    int m_ai28[2];
    unsigned int m_uiMesh;       // +0x30
    int m_ai34[3];
};
// src: GUESS (confidence: low)
struct Source_00575b10
{
    int m_i00;
    int* m_piIds;                // +0x04
    int m_ai08[6];
    Block_00575b10* m_pkBlocks;   // +0x20
    Block_00575b10* m_pkBlocksEnd;
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetBlocks() const { return m_pkBlocksEnd - m_pkBlocks; }
};
// src: GUESS (confidence: low)
class Merger_00575b10
{
public:
    // src: GUESS (confidence: low) [0x00573fd0]
    void AddPositions(int iA, int iB, unsigned int uiCount, Points_00575b10& kPoints);
    // src: GUESS (confidence: low) [0x00574050]
    void AddPart(int iId, int iA, int iB, unsigned int uiPart, unsigned int uiBlock, int iFirst, int iOut);
    // src: GUESS (confidence: low) [0x0000575b10]
    void Merge(const Source_00575b10& kSource, Meshes_00575b10& kMeshes, Points_00575b10& kPoints, int iOut);
};

void Merger_00575b10::Merge(const Source_00575b10& kSource, Meshes_00575b10& kMeshes, Points_00575b10& kPoints, int iOut)
{
    Starts_00575b10 kStarts;
    const unsigned int uiBlocks = kSource.GetBlocks();
    for (unsigned int i = 0; i < uiBlocks; ++i)
    {
        const Block_00575b10& kBlock = kSource.m_pkBlocks[i];
        if (kBlock.m_uiFlags & 8)
        {
            Starts_00575b10::iterator it = kStarts.find(kBlock.m_uiMesh);
            if (it == kStarts.end())
            {
                Mesh_00575b10* pkFirst = kMeshes.GetFirst(kBlock.m_uiMesh);
                it = kStarts.insert(Starts_00575b10::value_type(kBlock.m_uiMesh, S_00575b10(pkFirst, kPoints.m_iSize))).first;
                Mesh_00575b10* pkSecond = kMeshes.GetSecond(kBlock.m_uiMesh);
                AddPositions(pkSecond->m_iA, pkSecond->m_iB, pkSecond->m_uiCount, kPoints);
            }
            Mesh_00575b10* pkMesh = it->second.m_pkMesh;
            const unsigned int uiParts = kBlock.m_uiEnd - kBlock.m_uiBegin;
            for (unsigned int j = 0; j < uiParts; ++j)
            {
                const unsigned int uiPart = kBlock.m_uiBegin + j;
                AddPart(kSource.m_piIds[uiPart], pkMesh->m_iA, pkMesh->m_iB, uiPart, i, it->second.m_iFirst, iOut);
            }
        }
    }
}
