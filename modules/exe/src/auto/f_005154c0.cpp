// c5d-cflags: -/GL
// Gives a 4 MB byte buffer a fresh block: frees the old one (back to the temp heap if it came from
// there) and takes a new 4 MB block from the temp heap, or from the aligned allocator when the
// temp heap has no room. The size is left as it was.

// src: SDK [0x0045ddf0]
void* FireMallocAligned(unsigned int nSize, unsigned int nAlignment, const char* szFile, int nLine,
                        int nPoolType, int nPoolTag);
// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// FTempHeap.h's own name, passed by the fallback allocation for tracking.
// src: EXE [0x00a1a2f8]
extern const char g_szFile_00a1a2f8[];

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    // src: GUESS (confidence: medium) [0x00476b80]
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};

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

    // src: SDK
    static void FreeAligned(void* pBlock)
    {
        TempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
};

// src: GUESS (confidence: low)
class Buffer_005154c0
{
public:
    // src: GUESS (confidence: low) [0x005154c0]
    void Reset();

    // src: GUESS (confidence: low)
    unsigned char* m_pData;
    // src: GUESS (confidence: low)
    unsigned int m_uiSize;
    // src: GUESS (confidence: low)
    unsigned int m_uiCapacity;
};

void Buffer_005154c0::Reset()
{
    TempHeapAllocator_0050cdf0::FreeAligned(m_pData);
    m_uiCapacity = 0x400000;
    m_pData = (unsigned char*)TempHeapAllocator_0050cdf0::AllocAligned(0x400000, 4, 0x2b, 0x109);
}
