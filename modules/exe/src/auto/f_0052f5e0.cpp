// Frees every element's heap block (first field of each 0x2c-byte element), then the
// element array itself.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Element_0052f5e0
{
    // src: GUESS (confidence: low)
    void* m_pBlock;               // +0x00
    unsigned char m_pad4[0x28];
};

// src: GUESS (confidence: low)
struct ElementArray_0052f5e0
{
    unsigned char m_pad0[0x14];
    // src: GUESS (confidence: low)
    Element_0052f5e0* m_pData;   // +0x14
    unsigned int m_uiCount;      // +0x18

    void FreeAll();
};

// src: GUESS (confidence: low) [0x0052f5e0]
void ElementArray_0052f5e0::FreeAll()
{
    Element_0052f5e0* pData = m_pData;
    unsigned int uiCount = m_uiCount;
    for (unsigned int i = 0; i < uiCount; ++i)
        FireFreeAligned(pData[i].m_pBlock);
    FireFreeAligned(pData);
}
