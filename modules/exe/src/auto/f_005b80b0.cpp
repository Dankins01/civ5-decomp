// c5d-cflags: -/EHsc -/GL
// Makes the ground's patches at two sizes: for each one works out the patches, then turns them into shapes.
// Memory that may come from the temporary heap.
// src: GUESS (confidence: low)
class TempHeap;
// src: GUESS (confidence: low) [0x004769c0]
extern "C" TempHeap* GetTempHeap();
// src: GUESS (confidence: low) [0x0045e080]
void FreeAligned_004959d0(void* pBlock);
// src: GUESS (confidence: low)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: low) [0x00476b80]
    int Contains(unsigned int uiAddress) const;
};
// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddress);
};
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    __forceinline static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (((MemoryRange_00829ca0*)pHeap)->Contains((unsigned int)pBlock))
            ((LockState_00829c50*)pHeap)->Release((int)pBlock);
        else
            FreeAligned_004959d0(pBlock);
    }
};
// src: GUESS (confidence: low)
struct Record_005b6160
{
    void* m_pBlock;  // src: GUESS (confidence: low)
    int m_ai04[3];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Elem_005b42c0
{
    int m_i00;  // src: GUESS (confidence: low)
};
class Map_005b80b0;
// src: GUESS (confidence: low)
class Patches_005b80b0
{
public:
    // src: GUESS (confidence: low) [0x005b6160]
    void DestroyRange(Record_005b6160* pRecords, unsigned int uiCount);
    // src: GUESS (confidence: low) [0x005b74e0]
    void SetSize(unsigned int uiSize);
    __forceinline Patches_005b80b0() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; SetSize(2500); }
    __forceinline void Clear()
    {
        DestroyRange(m_pkData, m_uiSize);
        m_uiSize = 0;
    }
    __forceinline ~Patches_005b80b0()
    {
        Free(m_pkData, m_uiSize);
    }
    __forceinline void Free(Record_005b6160* pkData, unsigned int uiSize)
    {
        DestroyRange(pkData, uiSize);
        TempHeapAllocator_0050cdf0::FreeAligned(pkData);
    }
    Record_005b6160* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Points_005b80b0
{
public:
    // src: GUESS (confidence: low) [0x005b4450]
    void SetSize(unsigned int uiSize);
    __forceinline Points_005b80b0() { m_uiSize = 0; m_uiMaximum = 0; m_pkData = 0; SetSize(5000); }
    __forceinline ~Points_005b80b0() { TempHeapAllocator_0050cdf0::FreeAligned(m_pkData); }
    Elem_005b42c0* m_pkData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Ground_005b80b0
{
public:
    // src: GUESS (confidence: low) [0x005b80b0]
    void Build(Map_005b80b0* pkMap);
    // src: GUESS (confidence: low) [0x005b7e30]
    void MakePatches(Patches_005b80b0* pkPatches, Points_005b80b0* pkPoints, int iStep);
    // src: GUESS (confidence: low) [0x005b6440]
    void MakeShapes(Patches_005b80b0* pkPatches, int iStep);
    // src: GUESS (confidence: low) [0x005b6200]
    void Smooth(Map_005b80b0* pkMap);
};

void Ground_005b80b0::Build(Map_005b80b0* pkMap)
{
    Patches_005b80b0 kPatches;
    Points_005b80b0 kPoints;
    MakePatches(&kPatches, &kPoints, 2);
    MakeShapes(&kPatches, 2);
    kPatches.Clear();
    kPoints.m_uiSize = 0;
    Smooth(pkMap);
    MakePatches(&kPatches, &kPoints, 1);
    MakeShapes(&kPatches, 1);
}
