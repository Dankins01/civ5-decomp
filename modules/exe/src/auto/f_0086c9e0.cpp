// Frees every block in the object's pointer array (clearing each slot), then the array itself, and
// leaves it empty.

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);

// src: GUESS (confidence: low)
inline void FreeAndClear_0086c9e0(void**& pp)
{
    FStringFree(pp);
    pp = 0;
}

// src: GUESS (confidence: low)
class Blocks_0086c9e0
{
public:
    // src: GUESS (confidence: low) [0x0086c9e0]
    void Clear();

    char m_ac00[0x24];
    // src: GUESS (confidence: low)
    void** m_ppBlocks;       // +0x24
    // src: GUESS (confidence: low)
    unsigned int m_uiCount;  // +0x28
};

void Blocks_0086c9e0::Clear()
{
    if (m_ppBlocks)
    {
        for (unsigned int i = 0; i < m_uiCount; ++i)
        {
            FStringFree(m_ppBlocks[i]);
            m_ppBlocks[i] = 0;
        }
    }
    FreeAndClear_0086c9e0(m_ppBlocks);
    m_uiCount = 0;
}
