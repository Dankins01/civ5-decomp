// Frees two blocks, each given by the lower of two pointers (+0x10/+0x28 through the plain
// free hook, +0x14/+0x24 through the aligned one), then clears +0x10 and +0x14.

// src: GUESS (confidence: low) [0x0045e060]
void FStringFree(void* pBlock);

// src: SDK [0x0045e080]
void FireFreeAligned(void* pBlock);

// src: GUESS (confidence: low)
struct Blocks_00833530
{
    unsigned char m_pad0[0x10];
    // src: GUESS (confidence: low)
    char* m_p10;            // +0x10
    char* m_p14;            // +0x14
    unsigned char m_pad18[0xc];
    // src: GUESS (confidence: low)
    char* m_p24;            // +0x24
    char* m_p28;            // +0x28

    void Release();
};

// src: GUESS (confidence: low) [0x00833530]
void Blocks_00833530::Release()
{
    FStringFree(m_p10 < m_p28 ? m_p10 : m_p28);
    FireFreeAligned(m_p14 < m_p24 ? m_p14 : m_p24);
    m_p10 = 0;
    m_p14 = 0;
}
