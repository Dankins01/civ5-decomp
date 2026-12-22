// Releases every lock the pool holds (the owner is cleared with the last one), then frees its
// blocks from the last to the first and the block list itself.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* p);

// src: GUESS (confidence: low)
class BlockPool_007bb1e0
{
public:
    // src: GUESS (confidence: low) [0x007bb1e0]
    void FreeAll();

    // src: GUESS (confidence: low)
    void Unlock()
    {
        if (m_iLocks != 0 && --m_iLocks == 0)
            m_iOwner = 0;
    }

    char m_ab00[0x10];
    // src: GUESS (confidence: low)
    void** m_ppBlocks;       // +0x10
    // src: GUESS (confidence: low)
    unsigned int m_uiBlocks; // +0x14
    // src: GUESS (confidence: low)
    int m_iOwner;            // +0x18
    // src: GUESS (confidence: low)
    int m_iLocks;            // +0x1c
};

void BlockPool_007bb1e0::FreeAll()
{
    while (m_iLocks != 0)
        Unlock();
    for (unsigned int i = m_uiBlocks; i > 0;)
    {
        --i;
        if (m_ppBlocks[i])
            FStringFree(m_ppBlocks[i]);
    }
    if (m_ppBlocks)
        FStringFree(m_ppBlocks);
    m_uiBlocks = 0;
    m_ppBlocks = 0;
}
