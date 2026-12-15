// Small-buffer array of 0x318-byte elements: destroys a run of them, then frees the
// block unless it's the array's own inline storage (+0xc).

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_00626f80
{
    void* m_pData;
    unsigned int m_uiSize;
    unsigned int m_uiCapacity;
    unsigned char m_aStorage[4];

    ~SmallBuffer_00626f80();
};

// src: GUESS (confidence: low)
struct Elem_006191d0
{
    // src: GUESS (confidence: low)
    SmallBuffer_00626f80 m_kBuffer;     // +0x000
    unsigned char m_pad[0x318 - sizeof(SmallBuffer_00626f80)];
};

// src: GUESS (confidence: low)
struct ElemVector_006191d0
{
    Elem_006191d0* m_pData;        // +0x00
    unsigned int m_uiSize;         // +0x04
    unsigned int m_uiCapacity;     // +0x08
    unsigned char m_aStorage[4];   // +0x0c

    void DestroyAndFree(Elem_006191d0* pData, unsigned int uiCount);
};

// src: GUESS (confidence: low) [0x006191d0]
void ElemVector_006191d0::DestroyAndFree(Elem_006191d0* pData, unsigned int uiCount)
{
    for (unsigned int i = 0; i < uiCount; ++i)
        pData[i].~Elem_006191d0();
    if (pData != (Elem_006191d0*)m_aStorage)
        FireFreeAligned(pData);
}
