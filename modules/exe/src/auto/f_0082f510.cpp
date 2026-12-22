// The byte size of a texture with all its mip levels: the top level is width * height * depth
// times the format's bits per pixel, and each further level is a quarter of the one before.
// A mip count of 0 counts as 1.

// The bits per pixel of a texture format.
// src: GUESS (confidence: low) [0x0082ee30]
int GetFlag82ee30(unsigned int uiFormat);

// src: GUESS (confidence: low) [0x0082f510]
unsigned int TextureSize_0082f510(int iWidth, int iHeight, int iDepth, unsigned int uiMips, unsigned int uiFormat)
{
    unsigned int uiBits = GetFlag82ee30(uiFormat);
    if (uiMips == 0)
        uiMips = 1;
    unsigned int uiTotal = 0;
    unsigned int uiLevelSize = uiBits * iWidth * iHeight * iDepth >> 3;
    for (unsigned int i = 0; i < uiMips; ++i)
    {
        uiTotal += uiLevelSize;
        uiLevelSize >>= 2;
    }
    return uiTotal;
}
