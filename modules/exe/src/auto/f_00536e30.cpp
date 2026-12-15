// c5d-cflags: -/EHsc -/GL
// Gives five buffers back to the temp heap and clears the pointers.

// src: GUESS (confidence: low)
struct FTempHeap;

// src: GUESS (confidence: low) [0x004769c0]
extern "C" FTempHeap* GetTempHeap();

// src: GUESS (confidence: low)
struct LockState_00829c50
{
    void Release(int iAddr);
};

// src: GUESS (confidence: low)
struct Owner_00536e30
{
    unsigned char m_aUnknown[0x304];
    void* m_p304;                      // +0x304
    void* m_p308;                      // +0x308
    void* m_p30c;                      // +0x30c
    int m_i310;                        // +0x310
    int m_i314;                        // +0x314
    void* m_p318;                      // +0x318
    void* m_p31c;                      // +0x31c

    // src: GUESS (confidence: low) [0x00536e30]
    void ReleaseBuffers();
};

// src: GUESS (confidence: low) [0x00536e30]
void Owner_00536e30::ReleaseBuffers()
{
    reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_p318);
    reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_p31c);
    m_p31c = 0;
    m_p318 = 0;
    reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_p30c);
    reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_p304);
    reinterpret_cast<LockState_00829c50*>(GetTempHeap())->Release((int)m_p308);
    m_p304 = 0;
    m_p308 = 0;
    m_p30c = 0;
}
