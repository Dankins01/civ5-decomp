// Reads the little-endian numbers of an MD5 block.

// src: GUESS (confidence: medium) [0x00486060]
void ReadBlock_00486060(unsigned int* puiOut, const unsigned char* pucIn, unsigned int uiSize)
{
    for (unsigned int i = 0, j = 0; j < uiSize; ++i, j += 4)
        puiOut[i] = (((((pucIn[j + 3] << 8) | pucIn[j + 2]) << 8) | pucIn[j + 1]) << 8) | pucIn[j];
}
