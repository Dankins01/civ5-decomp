// Block allocator for the terrain pieces library (TerrainPiecesLibrary.h): while the flag is set
// it takes blocks from the temp heap like FTempHeap.h's vector allocator (falling back to the
// aligned allocator when the heap has no room), otherwise it goes straight to the aligned
// allocator.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);

// FTempHeap.h's own name, passed by the fallback allocation for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];

// TerrainPiecesLibrary.h's own name.
// src: EXE [0x00954f98]
extern const char g_szFile_00954f98[];

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: low) [0x00b9bb88]
extern int g_bUseTempHeap_00b9bb88;

// Vector allocator that takes blocks from the temp heap while it has room (FTempHeap.h's
// FTempHeapFastVectorAllocator; the name is the one f_0050cdf0 gave it).
// src: GUESS (confidence: low)
struct TempHeapAllocator_0050cdf0
{
    // src: SDK
    static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                              unsigned int nAllocSubID)
    {
        void* pBlock = GetTempHeap()->Allocate(nBytes);
        if (!pBlock)
            pBlock = FireMallocAligned(nBytes, nAlign, g_szFile_00a1a2f8, 147, nAllocPool, nAllocSubID);
        return pBlock;
    }
};

// src: GUESS (confidence: low)
struct TerrainPieceAllocator_005084e0
{
    // src: GUESS (confidence: low) [0x005084e0]
    static void* AllocAligned(unsigned int nBytes, unsigned int nAlign, unsigned int nAllocPool,
                              unsigned int nAllocSubID);
};

void* TerrainPieceAllocator_005084e0::AllocAligned(unsigned int nBytes, unsigned int nAlign,
                                                   unsigned int nAllocPool, unsigned int nAllocSubID)
{
    if (g_bUseTempHeap_00b9bb88)
        return TempHeapAllocator_0050cdf0::AllocAligned(nBytes, nAlign, nAllocPool, nAllocSubID);
    return FireMallocAligned(nBytes, nAlign, g_szFile_00954f98, 341, nAllocPool, nAllocSubID);
}
