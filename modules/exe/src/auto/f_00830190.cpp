// c5d-cflags: -/EHsc -/GL
// Unpacks a compressed block of 4 by 4 pixels with smooth alpha (two alpha values and 16 choices of three bits, then the
// packed colours).

// src: GUESS (confidence: low)
struct Colour_00830190
{
    float m_fRed;
    float m_fGreen;
    float m_fBlue;
    float m_fAlpha;
};
// src: GUESS (confidence: low)
struct ColourBlock_00830190
{
    unsigned short m_usFirst;
    unsigned short m_usSecond;
    unsigned char m_aucRows[4];
};
// src: GUESS (confidence: low)
struct Block_00830190
{
    unsigned char m_ucFirst;
    unsigned char m_ucSecond;
    unsigned char m_aucBits[6];
    ColourBlock_00830190 m_kColours;    // +0x8
};

// src: GUESS (confidence: low) [0x0082fdb0]
void Unpack_00830190(Colour_00830190* pkOut, int iStride, const ColourBlock_00830190& kBlock);

// src: GUESS (confidence: low) [0x00830190]
void UnpackSmooth_00830190(Colour_00830190* pkOut, int iStride, const Block_00830190& kBlock)
{
    Unpack_00830190(pkOut, iStride, kBlock.m_kColours);

    float afAlphas[8];
    afAlphas[0] = kBlock.m_ucFirst * (1.0f / 255.0f);
    afAlphas[1] = kBlock.m_ucSecond * (1.0f / 255.0f);
    if (kBlock.m_ucFirst > kBlock.m_ucSecond)
    {
        afAlphas[2] = (afAlphas[0] * 6.0f + afAlphas[1]) * (1.0f / 7.0f);
        afAlphas[3] = (afAlphas[0] * 5.0f + afAlphas[1] * 2.0f) * (1.0f / 7.0f);
        afAlphas[4] = (afAlphas[0] * 4.0f + afAlphas[1] * 3.0f) * (1.0f / 7.0f);
        afAlphas[5] = (afAlphas[0] * 3.0f + afAlphas[1] * 4.0f) * (1.0f / 7.0f);
        afAlphas[6] = (afAlphas[0] * 2.0f + afAlphas[1] * 5.0f) * (1.0f / 7.0f);
        afAlphas[7] = (afAlphas[0] + afAlphas[1] * 6.0f) * (1.0f / 7.0f);
    }
    else
    {
        afAlphas[2] = (afAlphas[0] * 4.0f + afAlphas[1]) * (1.0f / 5.0f);
        afAlphas[3] = (afAlphas[0] * 3.0f + afAlphas[1] * 2.0f) * (1.0f / 5.0f);
        afAlphas[4] = (afAlphas[0] * 2.0f + afAlphas[1] * 3.0f) * (1.0f / 5.0f);
        afAlphas[5] = (afAlphas[0] + afAlphas[1] * 4.0f) * (1.0f / 5.0f);
        afAlphas[6] = 0.0f;
        afAlphas[7] = 1.0f;
    }

    unsigned __int64 ulBits = kBlock.m_aucBits[2];
    ulBits = (ulBits << 8) | kBlock.m_aucBits[1];
    ulBits = (ulBits << 8) | kBlock.m_aucBits[4];
    ulBits = (ulBits << 8) | kBlock.m_aucBits[2];
    ulBits = (ulBits << 8) | kBlock.m_aucBits[1];
    ulBits = (ulBits << 8) | kBlock.m_aucBits[0];
    for (int iRow = 0; iRow < 4; ++iRow)
    {
        for (int iColumn = 0; iColumn < 4; ++iColumn)
        {
            pkOut[iColumn].m_fAlpha = afAlphas[ulBits & 7];
            ulBits >>= 3;
        }
        pkOut += iStride;
    }
}
