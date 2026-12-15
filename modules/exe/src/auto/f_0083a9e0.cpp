// c5d-cflags: -/EHsc -/GL
// Gives the object's block (+0x210) back to the temp heap and clears the pointer.

// src: GUESS (confidence: low)
struct FTempHeap;

// The engine's temp heap.
// src: EXE [0x06027810]
extern "C" FTempHeap s_TempHeap;

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    // src: GUESS (confidence: low) [0x00476b30]
    void Release(int iAddr);
};

// src: GUESS (confidence: low)
struct Owner_0083a9e0
{
    unsigned char m_pad0[0x210];
    // src: GUESS (confidence: low)
    void* m_pBlock;                  // +0x210

    void ReleaseBlock();
};

// src: GUESS (confidence: low) [0x0083a9e0]
void Owner_0083a9e0::ReleaseBlock()
{
    reinterpret_cast<LockState_00829c50*>(&s_TempHeap)->Release((int)m_pBlock);
    m_pBlock = 0;
}
