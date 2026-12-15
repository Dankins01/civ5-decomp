// Hands an owned buffer (+0x4c0) back to the FireWorks memory hooks.

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Owner_004d93e0
{
    unsigned char m_pad0[0x4c0];
    // src: GUESS (confidence: low)
    void* m_pBuffer;  // +0x4c0

    void FreeBuffer();
};

// src: GUESS (confidence: low) [0x004d93e0]
void Owner_004d93e0::FreeBuffer()
{
    FireFreeAligned(m_pBuffer);
}
