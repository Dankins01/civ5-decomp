// c5d-cflags: -/EHsc -/GL
// c5d-review: __declspec(noalias) on MakeLists and Rebuild stands in for what the original's whole-program build knew by
// itself: the calls keep no pointer to the lists.
// Builds a piece of terrain from a map's cells: works its corners and triangles out into temporary lists, makes its buffers
// from those, and lets go of the map's parts again.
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
struct List_005e5600
{
    __forceinline List_005e5600() { m_uiSize = 0; m_uiMaximum = 0; m_pData = 0; }
    __forceinline ~List_005e5600() { TempHeapAllocator_0050cdf0::FreeAligned(m_pData); }
    void* m_pData;  // src: GUESS (confidence: low)
    unsigned int m_uiSize;  // src: GUESS (confidence: low)
    unsigned int m_uiMaximum;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct Parts_005e5830
{
    __forceinline Parts_005e5830& operator=(const Parts_005e5830& kOther)
    {
        m_pkRecords = kOther.m_pkRecords;
        m_pkFirst = kOther.m_pkFirst;
        m_pkSecond = kOther.m_pkSecond;
        m_pkThird = kOther.m_pkThird;
        return *this;
    }
    __forceinline void Clear()
    {
        m_pkRecords = 0;
        m_pkFirst = 0;
        m_pkSecond = 0;
    }
    void* m_pkFirst;  // src: GUESS (confidence: low)
    void* m_pkSecond;  // src: GUESS (confidence: low)
    void* m_pkThird;  // src: GUESS (confidence: low)
    void* m_pkRecords;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class TerrainPiece_005e5600
{
public:
    // src: GUESS (confidence: low) [0x005e5830]
    void Build(void* pkCells, Parts_005e5830 kParts);
    // src: GUESS (confidence: low) [0x005e4980]
    __declspec(noalias) void MakeLists(List_005e5600* pkIndices, List_005e5600* pkVertices);
    // src: GUESS (confidence: low) [0x005e5600]
    __declspec(noalias) void Rebuild(const List_005e5600& kIndices, const List_005e5600& kVertices);
    Parts_005e5830 m_kParts;  // src: GUESS (confidence: low)
};

void TerrainPiece_005e5600::Build(void* pkCells, Parts_005e5830 kParts)
{
    m_kParts = kParts;
    List_005e5600 kVertices;
    List_005e5600 kIndices;
    MakeLists(&kIndices, &kVertices);
    Rebuild(kIndices, kVertices);
    m_kParts.Clear();
}
