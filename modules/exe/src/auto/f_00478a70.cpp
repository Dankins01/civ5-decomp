// Reverses the order of the 8 bytes at an address.
#include <utility>

// src: GUESS (confidence: low) [0x00478a70]
void SwapBytes8_00478a70(unsigned char* pucBytes)
{
    std::swap(pucBytes[0], pucBytes[7]);
    std::swap(pucBytes[1], pucBytes[6]);
    std::swap(pucBytes[2], pucBytes[5]);
    std::swap(pucBytes[3], pucBytes[4]);
}
