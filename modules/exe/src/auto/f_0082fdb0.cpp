// c5d-cflags: -/EHsc -/GL -/arch:SSE2 +/arch:SSE2
// Unpacks a compressed block of 4 by 4 pixels (two packed colours and 16 choices of two bits).

// src: GUESS (confidence: low)
struct Colour_0082fdb0
{
    // src: GUESS (confidence: low)
    __forceinline Colour_0082fdb0() {}
    // src: GUESS (confidence: low)
    __forceinline Colour_0082fdb0(float fRed, float fGreen, float fBlue, float fAlpha)
        : m_fRed(fRed), m_fGreen(fGreen), m_fBlue(fBlue), m_fAlpha(fAlpha) {}

    float m_fRed;
    float m_fGreen;
    float m_fBlue;
    float m_fAlpha;
};
// src: GUESS (confidence: low)
struct Block_0082fdb0
{
    unsigned short m_usFirst;
    unsigned short m_usSecond;
    unsigned char m_aucRows[4];
};

// src: GUESS (confidence: low) [0x0082fdb0]
void Unpack_0082fdb0(Colour_0082fdb0* pkOut, int iStride, const Block_0082fdb0& kBlock)
{
    Colour_0082fdb0 akColours[4];
    unsigned short usFirst = kBlock.m_usFirst;
    unsigned short usSecond = kBlock.m_usSecond;
    akColours[0].m_fRed = ((usFirst >> 11) & 31) * (1.0f / 31.0f);
    akColours[0].m_fGreen = ((usFirst >> 5) & 63) * (1.0f / 63.0f);
    akColours[0].m_fBlue = (usFirst & 31) * (1.0f / 31.0f);
    akColours[0].m_fAlpha = 1.0f;
    akColours[1].m_fRed = ((usSecond >> 11) & 31) * (1.0f / 31.0f);
    akColours[1].m_fGreen = ((usSecond >> 5) & 63) * (1.0f / 63.0f);
    akColours[1].m_fBlue = (usSecond & 31) * (1.0f / 31.0f);
    akColours[1].m_fAlpha = 1.0f;
    float fRedStep = akColours[1].m_fRed - akColours[0].m_fRed;
    float fGreenStep = akColours[1].m_fGreen - akColours[0].m_fGreen;
    float fBlueStep = akColours[1].m_fBlue - akColours[0].m_fBlue;
    if (usFirst > usSecond)
    {
        akColours[2].m_fRed = fRedStep * (1.0f / 3.0f) + akColours[0].m_fRed;
        akColours[2].m_fGreen = fGreenStep * (1.0f / 3.0f) + akColours[0].m_fGreen;
        akColours[2].m_fBlue = fBlueStep * (1.0f / 3.0f) + akColours[0].m_fBlue;
        akColours[2].m_fAlpha = 1.0f;
        akColours[3].m_fRed = fRedStep * (2.0f / 3.0f) + akColours[0].m_fRed;
        akColours[3].m_fGreen = fGreenStep * (2.0f / 3.0f) + akColours[0].m_fGreen;
        akColours[3].m_fBlue = fBlueStep * (2.0f / 3.0f) + akColours[0].m_fBlue;
        akColours[3].m_fAlpha = 1.0f;
    }
    else
    {
        akColours[2].m_fRed = fRedStep * 0.5f + akColours[0].m_fRed;
        akColours[2].m_fGreen = fGreenStep * 0.5f + akColours[0].m_fGreen;
        akColours[2].m_fBlue = fBlueStep * 0.5f + akColours[0].m_fBlue;
        akColours[2].m_fAlpha = 1.0f;
        akColours[3] = Colour_0082fdb0(0.0f, 0.0f, 0.0f, 0.0f);
    }
    for (unsigned int uiRow = 0; uiRow < 4; uiRow++)
    {
        Colour_0082fdb0* pkRow = pkOut;
        for (unsigned int uiColumn = 0; uiColumn < 4; uiColumn++)
        {
            const Colour_0082fdb0& kColour = akColours[(kBlock.m_aucRows[uiRow] >> (unsigned char)(uiColumn * 2)) & 3];
            pkRow[uiColumn].m_fRed = kColour.m_fRed;
            pkRow[uiColumn].m_fGreen = kColour.m_fGreen;
            pkRow[uiColumn].m_fBlue = kColour.m_fBlue;
            pkRow[uiColumn].m_fAlpha = 1.0f;
        }
        pkOut += iStride;
    }
}
