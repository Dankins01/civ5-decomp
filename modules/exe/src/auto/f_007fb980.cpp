// c5d-cflags: -/O2 -/Ob1 +/Od   (this part of the exe was built unoptimised)
// Reads one of thirteen int properties of a block by index; anything else reads as 0.

// src: GUESS (confidence: low)
struct PropertyBlock_007fb980
{
    char m_pad000[0x270];
    // src: GUESS (confidence: low)
    int m_i270;                     // +0x270
    // src: GUESS (confidence: low)
    int m_i274;                     // +0x274
    // src: GUESS (confidence: low)
    int m_i278;                     // +0x278
    // src: GUESS (confidence: low)
    int m_i27c;                     // +0x27c
    // src: GUESS (confidence: low)
    int m_i280;                     // +0x280
    // src: GUESS (confidence: low)
    int m_i284;                     // +0x284
    // src: GUESS (confidence: low)
    int m_i288;                     // +0x288
    // src: GUESS (confidence: low)
    int m_i28c;                     // +0x28c
    char m_pad290[0xc];
    // src: GUESS (confidence: low)
    int m_i29c;                     // +0x29c
    char m_pad2a0[0xc];
    // src: GUESS (confidence: low)
    int m_i2ac;                     // +0x2ac
    char m_pad2b0[0x4];
    // src: GUESS (confidence: low)
    int m_i2b4;                     // +0x2b4
    // src: GUESS (confidence: low)
    int m_i2b8;                     // +0x2b8
    char m_pad2bc[0x6c];
    // src: GUESS (confidence: low)
    int m_i328;                     // +0x328
};

// src: GUESS (confidence: low) [0x007fb980]
void __cdecl GetProperty_007fb980(PropertyBlock_007fb980* pBlock, int iProperty, int* piValue)
{
    *piValue = 0;
    switch (iProperty)
    {
    case 0:
        *piValue = pBlock->m_i270;
        break;
    case 1:
        *piValue = pBlock->m_i274;
        break;
    case 2:
        *piValue = pBlock->m_i278;
        break;
    case 3:
        *piValue = pBlock->m_i280;
        break;
    case 4:
        *piValue = pBlock->m_i284;
        break;
    case 5:
        *piValue = pBlock->m_i288;
        break;
    case 7:
        *piValue = pBlock->m_i2b8;
        break;
    case 6:
        *piValue = pBlock->m_i2b4;
        break;
    case 8:
        *piValue = pBlock->m_i2ac;
        break;
    case 9:
        *piValue = pBlock->m_i27c;
        break;
    case 10:
        *piValue = pBlock->m_i28c;
        break;
    case 11:
        *piValue = pBlock->m_i29c;
        break;
    case 12:
        *piValue = pBlock->m_i328;
        break;
    }
}
