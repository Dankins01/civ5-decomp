// Releases what the object owns: the buffer owner at +0x214 when it is owned (flag at +0x218), the
// block at +0x210 unless it is borrowed (flag at +0x219), and the aligned block at +0x14.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: SDK [0x0045e080]
void FireFreeAligned(void* p);

// src: GUESS (confidence: low)
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();
};

// src: GUESS (confidence: low)
class Owner_0083c750
{
public:
    // src: GUESS (confidence: low) [0x0083c750]
    void Release();

    char m_ac000[0x14];
    // src: GUESS (confidence: low)
    void* m_pAligned;                 // +0x014
    char m_ac018[0x1f8];
    // src: GUESS (confidence: low)
    void* m_pBlock;                   // +0x210
    // src: GUESS (confidence: low)
    BufferOwner_0082f4f0* m_pBuffer;  // +0x214
    // src: GUESS (confidence: low)
    bool m_bOwnsBuffer;               // +0x218
    // src: GUESS (confidence: low)
    bool m_bBorrowedBlock;            // +0x219
};

void Owner_0083c750::Release()
{
    if (m_bOwnsBuffer)
    {
        BufferOwner_0082f4f0* pBuffer = m_pBuffer;
        if (pBuffer)
        {
            pBuffer->FreeBuffer();
            FStringFree(pBuffer);
        }
    }
    if (!m_bBorrowedBlock)
        FStringFree(m_pBlock);
    FireFreeAligned(m_pAligned);
}
