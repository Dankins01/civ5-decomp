// c5d-cflags: -/EHsc -/GL
// Turns one pixel's bytes into numbers to pack, or back again for the negative kinds: single channels, colours as they
// are, or as brightness and two differences.
// src: GUESS (confidence: low)
struct Bits_0083aad0
{
    int m_aiBits[4];
};
__forceinline int Clamp_0083aad0(short s)
{
    return s < 0 ? 0 : (s > 255 ? 255 : s);
}
__forceinline short Expand_0083aad0(unsigned char uc, int iBits)
{
    const int iHalf = 1 << iBits;
    return (short)((uc - iHalf) * 255 / (255 - iHalf * 2));
}
__forceinline void ToColour_0083aad0(unsigned char* pucBytes, const short* psValues)
{
    const int iA = psValues[1];
    const int iB = psValues[2];
    const int iG = psValues[0] - ((iB + iA) >> 2);
    int iR = iG + iA;
    int iL = iG + iB;
    pucBytes[0] = iL < 0 ? 0 : (iL > 255 ? 255 : iL);
    pucBytes[1] = iG < 0 ? 0 : (iG > 255 ? 255 : iG);
    pucBytes[2] = iR < 0 ? 0 : (iR > 255 ? 255 : iR);
}
// src: GUESS (confidence: low) [0x0083aad0]
void Store_0083aad0(unsigned char* pucBytes, short* psValues, int iKind, const Bits_0083aad0* pkBits)
{
    switch (iKind)
    {
    case 4:
        psValues[3] = pucBytes[3];
    case 3:
        psValues[2] = pucBytes[0];
        psValues[1] = pucBytes[1];
        psValues[0] = pucBytes[2];
        break;
    case 2:
        psValues[1] = pucBytes[1];
    case 1:
        psValues[0] = pucBytes[0];
        break;
    case 6:
        if (pkBits && pkBits->m_aiBits[3])
            psValues[3] = Expand_0083aad0(pucBytes[3], pkBits->m_aiBits[3]);
        else
            psValues[3] = pucBytes[3];
    case 5:
    {
        const int iG = pucBytes[1];
        const int iR = pucBytes[2];
        const int iB = pucBytes[0];
        psValues[0] = (iB + iG * 2 + iR) >> 2;
        psValues[1] = iB - iG;
        psValues[2] = iR - iG;
        break;
    }
    case 7:
        if (pkBits && pkBits->m_aiBits[0])
            psValues[0] = Expand_0083aad0(pucBytes[0], pkBits->m_aiBits[0]);
        else
            psValues[0] = pucBytes[0];
        break;
    case -4:
        pucBytes[3] = Clamp_0083aad0(psValues[3]);
        pucBytes[2] = Clamp_0083aad0(psValues[2]);
        pucBytes[1] = Clamp_0083aad0(psValues[1]);
        pucBytes[0] = Clamp_0083aad0(psValues[0]);
        break;
    case -3:
        pucBytes[3] = 255;
        pucBytes[2] = Clamp_0083aad0(psValues[2]);
        pucBytes[1] = Clamp_0083aad0(psValues[1]);
        pucBytes[0] = Clamp_0083aad0(psValues[0]);
        break;
    case -2:
        pucBytes[3] = Clamp_0083aad0(psValues[1]);
        pucBytes[0] = pucBytes[1] = pucBytes[2] = Clamp_0083aad0(psValues[0]);
        break;
    case -1:
    case -7:
        pucBytes[3] = 255;
        pucBytes[0] = pucBytes[1] = pucBytes[2] = Clamp_0083aad0(psValues[0]);
        break;
    case -5:
        pucBytes[3] = 255;
        ToColour_0083aad0(pucBytes, psValues);
        break;
    case -6:
        pucBytes[3] = Clamp_0083aad0(psValues[3]);
        ToColour_0083aad0(pucBytes, psValues);
        break;
    }
}
