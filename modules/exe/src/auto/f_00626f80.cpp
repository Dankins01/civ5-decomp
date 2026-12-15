// Destructor of a small-buffer array: frees its heap block; the data pointer at +0 points at the
// inline storage (+0xc) until the array outgrows it.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct SmallBuffer_00626f80
{
    // src: GUESS (confidence: low)
    void* m_pData;               // +0x00
    unsigned int m_uiSize;       // +0x04
    unsigned int m_uiCapacity;   // +0x08
    unsigned char m_aStorage[4]; // +0x0c

    ~SmallBuffer_00626f80();
};

// src: GUESS (confidence: low) [0x00626f80]
SmallBuffer_00626f80::~SmallBuffer_00626f80()
{
    if (m_pData != m_aStorage)
        FireFreeAligned(m_pData);
}
