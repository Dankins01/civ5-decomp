// c5d-cflags: -/EHsc -/GL
// Keeps a copy of a 128-byte state block, or writes the block to the trace when the object only records.
#include <new>

// src: GUESS (confidence: medium) [0x0045e060]
void FStringFree(void* pBlock);
// src: GUESS (confidence: medium) [0x00497470]
void* AllocTrace_00497470();
// src: GUESS (confidence: medium) [0x004974d0]
void* AllocTrace_004974d0();

// src: GUESS (confidence: low)
struct Block_00498a70
{
    int m_ai[32];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
struct State_00498a70
{
    int m_ai00[3];
    int m_iMode;  // +0x0c, src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Owner_00498a70
{
public:
    // src: GUESS (confidence: low) [0x00498a70]
    void SetBlock(const Block_00498a70* pBlock);
    char m_pad000[0x680];
    Block_00498a70* m_pBlock;  // +0x680, src: GUESS (confidence: low)
    char m_pad684[0x6c];
    State_00498a70* m_pState;  // +0x6f0, src: GUESS (confidence: low)
};

void Owner_00498a70::SetBlock(const Block_00498a70* pBlock)
{
    if (pBlock)
    {
        if (m_pState->m_iMode != 3)
        {
            FStringFree(m_pBlock);
            m_pBlock = new Block_00498a70(*pBlock);
            AllocTrace_00497470();
        }
        else
        {
            void* pTrace = AllocTrace_004974d0();
            if (pTrace)
                *(Block_00498a70*)pTrace = *pBlock;
        }
    }
}
