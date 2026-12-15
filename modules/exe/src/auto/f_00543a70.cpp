// c5d-cflags: -/EHsc -/GL
// Destructor of an object holding two temp-heap arrays (0x04 and 0x10); each gives its block
// back to whichever heap it came from, last member first.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();

// src: GUESS (confidence: medium)
struct MemoryRange_00829ca0
{
    int Contains(unsigned int addr) const;
};

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// Gives a block back to the temp heap if it came from there, otherwise to the aligned hook.
inline void FreeTempOrAligned(void* pBlock)
{
    FTempHeap* pHeap = GetTempHeap();
    if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
        reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
    else
        FireFreeAligned(pBlock);
}

// src: GUESS (confidence: low)
struct TempArray_00543a70
{
    // src: GUESS (confidence: low)
    void* m_pData;                // +0x00
    unsigned int m_uiSize;        // +0x04
    unsigned int m_uiCapacity;    // +0x08

    ~TempArray_00543a70() { FreeTempOrAligned(m_pData); }
};

// src: GUESS (confidence: low)
struct Owner_00543a70
{
    int m_i00;                          // +0x00
    TempArray_00543a70 m_kFirst;     // 0x04
    TempArray_00543a70 m_kSecond;    // 0x10

    ~Owner_00543a70();
};

// src: GUESS (confidence: low) [0x00543a70]
Owner_00543a70::~Owner_00543a70()
{
}
