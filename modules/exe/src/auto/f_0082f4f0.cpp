// Frees the buffer at +0x2c when the object is in use and has a count.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low) [0x0082f4f0]
class BufferOwner_0082f4f0
{
public:
    // src: GUESS (confidence: low) [0x0082f4f0]
    void FreeBuffer();

    // src: GUESS (confidence: low)
    char m_pad00[0x1c];
    // src: GUESS (confidence: low)
    void* m_pActive;
    // src: GUESS (confidence: low)
    char m_pad20[0xc];
    // src: GUESS (confidence: low)
    void* m_pBuffer;
    // src: GUESS (confidence: low)
    char m_pad30[0x2f4];
    // src: GUESS (confidence: low)
    unsigned int m_count;
};

void BufferOwner_0082f4f0::FreeBuffer()
{
    if (m_pActive && m_count > 0)
        FStringFree(m_pBuffer);
}
