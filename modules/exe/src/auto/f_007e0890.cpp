// Packs bytes into 32-bit words, four at a time, lowest byte first.

// src: GUESS (confidence: low) [0x007e0890]
void UnpackWords_007e0890(unsigned int* puiOut, const unsigned char* pbyIn, unsigned int uiLength)
{
    for (unsigned int i = 0, j = 0; j < uiLength; ++i, j += 4)
    {
        puiOut[i] = ((((((unsigned int)pbyIn[j + 3] << 8) | pbyIn[j + 2]) << 8) | pbyIn[j + 1]) << 8) | pbyIn[j];
    }
}
