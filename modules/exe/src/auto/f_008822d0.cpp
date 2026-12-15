// Empties a heap array: frees its block and zeroes the pointer, size and capacity.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct HeapArray_008822d0
{
    int m_i00;                  // +0x00
    // src: GUESS (confidence: low)
    void* m_pData;              // +0x04
    unsigned int m_uiSize;      // +0x08
    unsigned int m_uiCapacity;  // +0x0c

    void Clear();
};

// src: GUESS (confidence: low) [0x008822d0]
void HeapArray_008822d0::Clear()
{
    if (m_pData)
        FireFreeAligned(m_pData);
    m_pData = 0;
    m_uiSize = 0;
    m_uiCapacity = 0;
}
