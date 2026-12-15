// c5d-cflags: -/EHsc -/GL
// Resets an object: releases its temp-heap array (block back to whichever heap it came
// from, then size and capacity cleared) and clears the field at +0x19c.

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
struct TempArray_0050ca90
{
    // src: GUESS (confidence: low)
    void* m_pData;                // +0x00
    unsigned int m_uiSize;        // +0x04
    unsigned int m_uiCapacity;    // +0x08

    void SetSize(unsigned int uiSize)
    {
        m_uiSize = uiSize < m_uiCapacity ? uiSize : m_uiCapacity;
    }
};

// src: GUESS (confidence: low)
struct Owner_0050ca90
{
    TempArray_0050ca90 m_kArray;        // +0x000
    unsigned char m_pad0c[0x190];
    // src: GUESS (confidence: low)
    int m_i19c;                         // +0x19c

    void Reset();
};

// src: GUESS (confidence: low) [0x0050ca90]
void Owner_0050ca90::Reset()
{
    void* pData = m_kArray.m_pData;
    m_kArray.m_uiSize = 0;
    m_kArray.m_uiCapacity = 0;
    FreeTempOrAligned(pData);
    m_kArray.m_pData = 0;
    m_kArray.SetSize(0);
    m_i19c = 0;
}
