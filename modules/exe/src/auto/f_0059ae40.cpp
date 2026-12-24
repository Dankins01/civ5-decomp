// c5d-cflags: -/EHsc -/GL
// Draws every part of a model: works out which material each one has, draws those that can be drawn now, and makes room
// in the list of waiting steps for the others.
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
struct Step_004fa4c0;
// src: GUESS (confidence: low)
struct Part_004fa4c0
{
    char m_ac00[0x4c];
    int m_iSteps;  // +0x4c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Material_004fa4c0
{
    unsigned int m_uiNext;        // src: GUESS (confidence: low)
    unsigned int m_uiFlags : 31;  // src: GUESS (confidence: low)
    unsigned int m_bLast : 1;     // src: GUESS (confidence: low)
    int m_ai08[42];
    // src: GUESS (confidence: low)
    __forceinline bool IsLast() const { return m_bLast; }
};
// src: GUESS (confidence: low)
class MaterialTable_004fa4c0
{
public:
    // src: GUESS (confidence: low)
    __forceinline unsigned int GetNext(unsigned int uiMaterial) const
    {
        if (uiMaterial == 0xfffffff)
            return 1;
        return m_pMaterials[uiMaterial].m_uiNext;
    }
    // src: GUESS (confidence: low)
    __forceinline bool IsUsable(unsigned int uiMaterial) const
    {
        return uiMaterial < m_uiMaterials && !m_pMaterials[uiMaterial].IsLast();
    }
    int m_ai00[2];
    Material_004fa4c0* m_pMaterials;   // +0x08, src: GUESS (confidence: low)
    unsigned int m_uiMaterials;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
typedef std::vector<Step_004fa4c0*, FSTL_Tagged_Allocator<Step_004fa4c0*, 0, 29, 16> > StepList_004fa4c0;
// The library's resize, always inlined here.
// src: GUESS (confidence: low)
__forceinline void Resize_004fa4c0(StepList_004fa4c0& kList, unsigned int uiSize)
{
    Step_004fa4c0* pNew = 0;
    if (kList.size() < uiSize)
        kList.insert(kList.end(), uiSize - kList.size(), pNew);
    else if (uiSize < kList.size())
        kList.erase(kList.begin() + uiSize, kList.end());
}
// src: GUESS (confidence: low)
class Drawer_004fa4c0
{
public:
    // src: GUESS (confidence: low) [0x008514a0]
    void FindPart(const Part_004fa4c0* pPart, unsigned int* puiGroup, unsigned int* puiIndex);
    // src: GUESS (confidence: low) [0x008510e0]
    bool Send(Part_004fa4c0* pPart);
    char m_ac0000[0x13e4];
};
// src: GUESS (confidence: low)
struct Part_00599b30;
// src: GUESS (confidence: low)
class Drawer_00599b30
{
public:
    // src: GUESS (confidence: low) [0x0059ae40]
    void Draw(int iMode);
    // src: GUESS (confidence: low) [0x00599b30]
    void SetPart(Part_00599b30* pPart);
    // src: GUESS (confidence: low) [0x0059aab0]
    unsigned int DrawPart(Part_004fa4c0* pPart, int iMode);
    int m_i0000;
    Drawer_004fa4c0 m_kDrawer;        // +0x0004, src: GUESS (confidence: low)
    Part_004fa4c0** m_ppParts;        // +0x13e8, src: GUESS (confidence: low)
    int m_ai13ec[3];
    MaterialTable_004fa4c0* m_pTable;  // +0x13f8, src: GUESS (confidence: low)
    int m_i13fc;
    StepList_004fa4c0* m_pWaiting;    // +0x1400, src: GUESS (confidence: low)
    int m_ai1404[5];
    unsigned int m_uiDefaultMaterial; // +0x1418, src: GUESS (confidence: low)
    unsigned int m_uiFirstMaterial;   // +0x141c, src: GUESS (confidence: low)
    unsigned int m_uiParts;           // +0x1420, src: GUESS (confidence: low)
    unsigned int m_uiDrawn;           // +0x1424, src: GUESS (confidence: low)
    unsigned int m_uiWaiting;         // +0x1428, src: GUESS (confidence: low)
    unsigned int m_uiGroup;           // +0x142c, src: GUESS (confidence: low)
    unsigned int m_uiIndex;           // +0x1430, src: GUESS (confidence: low)
    unsigned int m_uiMaterial;        // +0x1434, src: GUESS (confidence: low)
};
void Drawer_00599b30::Draw(int iMode)
{
    unsigned int uiMaterial = m_uiDefaultMaterial;
    if (m_pTable != 0)
    {
        uiMaterial = m_pTable->GetNext(m_uiFirstMaterial);
        if (!m_pTable->IsUsable(uiMaterial))
            uiMaterial = m_uiDefaultMaterial;
    }
    m_uiDrawn = 0;
    Part_004fa4c0** ppEnd = m_ppParts + m_uiParts;
    for (Part_004fa4c0** ppPart = m_ppParts; ppPart != ppEnd; ++ppPart)
    {
        Part_004fa4c0* pPart = *ppPart;
        m_uiGroup = 0;
        m_uiIndex = 0;
        m_kDrawer.FindPart(pPart, &m_uiGroup, &m_uiIndex);
        m_uiMaterial = uiMaterial;
        SetPart(reinterpret_cast<Part_00599b30*>(pPart));
        if (m_kDrawer.Send(pPart))
            m_uiDrawn += DrawPart(pPart, iMode);
        else if (pPart != 0)
        {
            int iSteps = pPart->m_iSteps;
            if (iSteps > 0)
            {
                if (m_pWaiting != 0)
                    Resize_004fa4c0(*m_pWaiting, m_pWaiting->size() + iSteps);
                m_uiWaiting += iSteps;
            }
        }
        if (m_pTable != 0)
        {
            uiMaterial = m_pTable->m_pMaterials[uiMaterial].m_uiNext;
            if (!m_pTable->IsUsable(uiMaterial))
                uiMaterial = m_uiDefaultMaterial;
        }
    }
}
