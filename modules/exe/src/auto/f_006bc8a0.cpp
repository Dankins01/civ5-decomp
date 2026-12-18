// Frees the buffer (if any) and resets its pointer, size and capacity.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low) [0x006bc8a0]
struct Buffer_006bc8a0
{
    // src: GUESS (confidence: low) [0x006bc8a0]
    void Free();

    // src: GUESS (confidence: low)
    int m_field00;
    // src: GUESS (confidence: low)
    void* m_pData;
    // src: GUESS (confidence: low)
    int m_iSize;
    // src: GUESS (confidence: low)
    int m_iCapacity;
};

void Buffer_006bc8a0::Free()
{
    if (m_pData)
        FStringFree(m_pData);
    m_pData = 0;
    m_iSize = 0;
    m_iCapacity = 0;
}
