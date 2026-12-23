// c5d-cflags: -/EHsc -/GL
// Copies the materials that a range of handles in a list names and adds the copies to the list, each with
// another vertex and pixel shader pair.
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

// Buffers by handle, each with a count of its users.
// src: GUESS (confidence: low)
class HandlePool_00580e70
{
public:
    // src: GUESS (confidence: low) [0x004e3000]
    int AddRef(int iHandle);
};
// src: GUESS (confidence: low) [0x02ea5140]
extern HandlePool_00580e70 g_kVertexBuffers_02ea5140;
// src: GUESS (confidence: low) [0x02ef9700]
extern HandlePool_00580e70 g_kIndexBuffers_02ef9700;

// src: GUESS (confidence: low)
struct Mesh_004e65b0
{
    int m_i00;
    int m_iIndexBuffer;     // +0x04, src: GUESS (confidence: low)
    int m_iVertexBuffer;    // +0x08, src: GUESS (confidence: low)
    unsigned short m_ausShaders[26];  // +0x0c, src: GUESS (confidence: low)
    unsigned short m_ausSizes[32];    // +0x40, src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class Renderer_004e65b0
{
public:
    // src: GUESS (confidence: low) [0x0082ca90]
    void CopyMesh(Mesh_004e65b0** ppMesh, unsigned int* puiHandle, unsigned int uiSource);
};
// src: GUESS (confidence: low) [0x02ea1430]
extern Renderer_004e65b0* g_pRenderer_004e65b0;

// src: GUESS (confidence: low) [0x00c16438]
extern const int g_aiFirst_00c16438[];
// src: GUESS (confidence: low) [0x00c16410]
extern const int g_aiSecond_00c16410[];

// src: GUESS (confidence: low)
typedef std::vector<unsigned int, FSTL_Tagged_Allocator<unsigned int, 0, 29, 128> > Handles_004e65b0;
extern template void Handles_004e65b0::_Insert_n(Handles_004e65b0::const_iterator, Handles_004e65b0::size_type, const unsigned int&);

// src: GUESS (confidence: low)
class Maker_004e65b0
{
public:
    // src: GUESS (confidence: low) [0x004e65b0]
    void AddCopies(Handles_004e65b0& kHandles, unsigned int uiFirst, unsigned int uiEnd, bool bAddRef, int iKind);
};

void Maker_004e65b0::AddCopies(Handles_004e65b0& kHandles, unsigned int uiFirst, unsigned int uiEnd, bool bAddRef, int iKind)
{
    if (kHandles.size() == 0)
        return;
    Mesh_004e65b0* pMesh = 0;
    unsigned int uiHandle = 0;
    for (unsigned int i = uiFirst; i < uiEnd; ++i)
    {
        g_pRenderer_004e65b0->CopyMesh(&pMesh, &uiHandle, kHandles[i]);
        if (pMesh)
        {
            if (bAddRef)
            {
                g_kIndexBuffers_02ef9700.AddRef(pMesh->m_iIndexBuffer);
                g_kVertexBuffers_02ea5140.AddRef(pMesh->m_iVertexBuffer);
            }
            pMesh->m_ausShaders[12] = (unsigned short)g_aiFirst_00c16438[iKind];
            pMesh->m_ausSizes[12] = 5;
            pMesh->m_ausShaders[15] = (unsigned short)g_aiSecond_00c16410[iKind];
            pMesh->m_ausSizes[15] = 5;
            kHandles.push_back(uiHandle);
        }
    }
}
