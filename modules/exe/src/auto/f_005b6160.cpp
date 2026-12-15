// c5d-cflags: -/EHsc -/GL
// Frees the blocks of a run of 0x10-byte records whose first field is a block from either the temp heap
// or the FireWorks aligned hook: a temp-heap block goes back to the temp heap, any other
// block to FireFreeAligned.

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

// src: GUESS (confidence: low)
struct Record_005b6160
{
    // src: GUESS (confidence: low)
    void* m_pBlock;          // +0x00
    int m_a[3];
};

// src: GUESS (confidence: low)
struct RecordVector_005b6160
{
    void DestroyRange(Record_005b6160* pRecords, unsigned int uiCount);
};

// Doesn't use the vector itself: the records and count come in as arguments.
// src: GUESS (confidence: low) [0x005b6160]
void RecordVector_005b6160::DestroyRange(Record_005b6160* pRecords, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
    {
        void* pBlock = pRecords[i].m_pBlock;
        FTempHeap* pHeap = GetTempHeap();
        if (reinterpret_cast<MemoryRange_00829ca0*>(pHeap)->Contains((unsigned int)pBlock))
            reinterpret_cast<LockState_00829c50*>(pHeap)->Release((int)pBlock);
        else
            FireFreeAligned(pBlock);
    }
}
