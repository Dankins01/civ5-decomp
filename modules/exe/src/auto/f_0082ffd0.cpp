// c5d-cflags: -/GL
// Unpacks a 4x4 block of a texture with its own alpha values (DXT3) into float colours.

// src: GUESS (confidence: low)
struct Color_0082ffd0
{
    float m_fRed;
    float m_fGreen;
    float m_fBlue;
    float m_fAlpha;
};
// src: GUESS (confidence: low)
struct AlphaPair_0082ffd0
{
    unsigned char m_ucA : 3;
    unsigned char : 1;
    unsigned char m_ucB : 3;
};
// src: GUESS (confidence: low)
struct Block_0082ffd0
{
    AlphaPair_0082ffd0 m_akAlpha[8];
    unsigned char m_aucColors[8];    // +0x08
};
// src: GUESS (confidence: low) [0x0082fdb0]
void UnpackColors_0082ffd0(Color_0082ffd0* pOut, int iPitch, const unsigned char* pColors);

// src: GUESS (confidence: low) [0x0082ffd0]
void UnpackBlock_0082ffd0(Color_0082ffd0* pOut, int iPitch, const Block_0082ffd0* pBlock)
{
    UnpackColors_0082ffd0(pOut, iPitch, pBlock->m_aucColors);
    pOut[0].m_fAlpha = pBlock->m_akAlpha[0].m_ucA * (1.0f / 15);
    pOut[1].m_fAlpha = pBlock->m_akAlpha[0].m_ucB * (1.0f / 15);
    pOut[2].m_fAlpha = pBlock->m_akAlpha[1].m_ucA * (1.0f / 15);
    pOut[3].m_fAlpha = pBlock->m_akAlpha[1].m_ucB * (1.0f / 15);
    pOut += iPitch;
    pOut[0].m_fAlpha = pBlock->m_akAlpha[2].m_ucA * (1.0f / 15);
    pOut[1].m_fAlpha = pBlock->m_akAlpha[2].m_ucB * (1.0f / 15);
    pOut[2].m_fAlpha = pBlock->m_akAlpha[3].m_ucA * (1.0f / 15);
    pOut[3].m_fAlpha = pBlock->m_akAlpha[3].m_ucB * (1.0f / 15);
    pOut += iPitch;
    pOut[0].m_fAlpha = pBlock->m_akAlpha[4].m_ucA * (1.0f / 15);
    pOut[1].m_fAlpha = pBlock->m_akAlpha[4].m_ucB * (1.0f / 15);
    pOut[2].m_fAlpha = pBlock->m_akAlpha[5].m_ucA * (1.0f / 15);
    pOut[3].m_fAlpha = pBlock->m_akAlpha[5].m_ucB * (1.0f / 15);
    pOut += iPitch;
    pOut[0].m_fAlpha = pBlock->m_akAlpha[6].m_ucA * (1.0f / 15);
    pOut[1].m_fAlpha = pBlock->m_akAlpha[6].m_ucB * (1.0f / 15);
    pOut[2].m_fAlpha = pBlock->m_akAlpha[7].m_ucA * (1.0f / 15);
    pOut[3].m_fAlpha = pBlock->m_akAlpha[7].m_ucB * (1.0f / 15);
}
