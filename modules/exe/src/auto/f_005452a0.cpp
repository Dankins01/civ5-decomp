// c5d-cflags: -/EHsc -/GL
// Finds the points that lie in the same place: sorts them, then gives each one the number of the first of its group.
// Returns the number of groups.
#include <algorithm>

// The engine's tagged operator new.
// src: SDK [0x0045e0a0]
void* operator new(size_t uiSize, const char* szFile, int iLine, int iPool, int iTag);
// src: SDK [0x0045e060]
void FStringFree(void* pBlock);
// The name of the temporary heap's header, passed on for tracking.
// src: GUESS (confidence: low) [0x00a1a2f8]
extern const char g_szFile_005452a0[];
// src: GUESS (confidence: low)
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
    // src: GUESS (confidence: low) [0x00476b30]
    int Release(void* pBlock);
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(void* pBlock) const;
};
// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: low)
struct Point_005452a0
{
    float m_fX;
    float m_fY;
};
// src: GUESS (confidence: low)
struct PointLess_005452a0
{
    // src: GUESS (confidence: low)
    __forceinline PointLess_005452a0() {}
    // src: GUESS (confidence: low)
    __forceinline bool operator()(const Point_005452a0* pLeft, const Point_005452a0* pRight) const
    {
        if (pRight->m_fX - pLeft->m_fX > 0.01f)
            return true;
        if (pLeft->m_fX - pRight->m_fX > 0.01f)
            return false;
        return pRight->m_fY - pLeft->m_fY > 0.01f;
    }
};
namespace std
{
// src: LIB [0x00544cd0]
template <> void _Sort(const Point_005452a0** ppFirst, const Point_005452a0** ppLast, int iIdeal, PointLess_005452a0 kLess);
}
// src: GUESS (confidence: low)
__forceinline void* TempAlloc_005452a0(unsigned int uiCount)
{
    TempHeap* pHeap = GetTempHeap();
    unsigned int uiBytes = uiCount * sizeof(const Point_005452a0*);
    void* pBlock = pHeap->Allocate(uiBytes);
    if (!pBlock)
        pBlock = operator new(uiBytes, g_szFile_005452a0, 0xb2, 0x2c, 5);
    return pBlock;
}
// src: GUESS (confidence: low)
__forceinline void TempFree_005452a0(void* pBlock)
{
    TempHeap* pHeap = GetTempHeap();
    if (pHeap->Contains(pBlock))
        pHeap->Release(pBlock);
    else
        FStringFree(pBlock);
}

// src: GUESS (confidence: low) [0x005452a0]
unsigned int WeldPoints_005452a0(const Point_005452a0* pPoints, int iUnused, unsigned int uiPoints, int* piFirst)
{
    const Point_005452a0** ppSorted = (const Point_005452a0**)TempAlloc_005452a0(uiPoints);
    for (unsigned int i = 0; i < uiPoints; ++i)
        ppSorted[i] = &pPoints[i];
    const Point_005452a0** ppEnd = ppSorted + uiPoints;
    std::sort(ppSorted, ppEnd, PointLess_005452a0());
    const Point_005452a0** ppAt = ppSorted;
    unsigned int uiGroups = 0;
    while (ppAt != ppEnd)
    {
        const Point_005452a0** ppRun = ppAt;
        do
            ++ppAt;
        while (ppAt != ppEnd && !PointLess_005452a0()(ppAt[-1], ppAt[0]));
        int iFirst = *ppRun - pPoints;
        for (; ppRun != ppAt; ++ppRun)
            piFirst[*ppRun - pPoints] = iFirst;
        ++uiGroups;
    }
    TempFree_005452a0(ppSorted);
    return uiGroups;
}
