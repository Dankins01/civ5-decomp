// c5d-cflags: -/GL
// Ice polygon fix-up buffers (cvTerrainIce_PolygonFixup.cpp): takes one block for uiCount items
// from the temp heap (FMALLOC, pool 0x2c, tag 0xc, when it has no room) and splits it into three
// arrays of 32-, 8- and 48-byte entries.

// src: SDK [0x0045e0a0]
void* FireMalloc(unsigned int nSize, const char* szFile, int nLine, int nPoolType, int nPoolTag);

// src: EXE [0x00958c20]
extern const char g_szFile_00958c20[];

// src: SDK
class TempHeap
{
public:
    // src: SDK [0x00476ab0]
    unsigned char* Allocate(const unsigned int uiBytes);
};

// src: SDK [0x004769c0]
extern "C" TempHeap* GetTempHeap();

// src: GUESS (confidence: low)
struct Entry32_0054b090
{
    // src: GUESS (confidence: low)
    int m_ai[8];
};

// src: GUESS (confidence: low)
struct Entry8_0054b090
{
    // src: GUESS (confidence: low)
    int m_ai[2];
};

// src: GUESS (confidence: low)
struct Entry48_0054b090
{
    // src: GUESS (confidence: low)
    int m_ai[12];
};

// The three entries one item takes, for sizing the block.
// src: GUESS (confidence: low)
struct Item_0054b090
{
    // src: GUESS (confidence: low)
    Entry32_0054b090 m_k32;
    // src: GUESS (confidence: low)
    Entry8_0054b090 m_k8;
    // src: GUESS (confidence: low)
    Entry48_0054b090 m_k48;
};

// src: GUESS (confidence: low)
struct FixupBuffers_0054b090
{
    // src: GUESS (confidence: low) [0x0054b090]
    void Allocate(unsigned int uiCount);

    // src: GUESS (confidence: low)
    Entry48_0054b090* m_pEntries48;    // +0x00
    // src: GUESS (confidence: low)
    Entry32_0054b090* m_pEntries32;    // +0x04
    // src: GUESS (confidence: low)
    Entry8_0054b090* m_pEntries8;      // +0x08
    // src: GUESS (confidence: low)
    int m_iUnknown0c;                  // +0x0c
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;            // +0x10
};

void FixupBuffers_0054b090::Allocate(unsigned int uiCount)
{
    const unsigned int uiBytes = uiCount * sizeof(Item_0054b090);
    TempHeap* pHeap = GetTempHeap();
    unsigned char* pBlock = pHeap->Allocate(uiBytes);
    if (!pBlock)
        pBlock = (unsigned char*)FireMalloc(uiBytes, g_szFile_00958c20, 119, 0x2c, 0xc);
    m_pEntries32 = (Entry32_0054b090*)pBlock;
    m_uiCount = uiCount;
    m_pEntries8 = (Entry8_0054b090*)(pBlock + uiCount * sizeof(Entry32_0054b090));
    m_pEntries48 = (Entry48_0054b090*)(pBlock + uiCount * (sizeof(Entry32_0054b090) + sizeof(Entry8_0054b090)));
}
