// Copies 32-bit pixels, swapping the red and blue channels.
// src: GUESS (confidence: medium) [0x0082eb40]
void CopySwapRedBlue_0082eb40(unsigned int* pDest, const unsigned int* pSource, unsigned int uiBytes)
{
    const unsigned int* pIn = pSource;
    unsigned int* pOut = pDest;
    for (unsigned int i = 0, uiCount = uiBytes >> 2; i < uiCount; ++i, ++pOut, ++pIn)
    {
        *pOut = ((*pIn & 0xff) << 16) | ((*pIn >> 16) & 0xff) | (*pIn & 0xff00ff00);
    }
}
