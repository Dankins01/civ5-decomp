// Hashes a name with the shared CRC-32 (-1 for no name).

#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pData, unsigned int uiLength, unsigned int uiCrc) const;
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low) [0x0086d2f0]
int HashName_0086d2f0(const char* pszName)
{
    if (pszName)
        return g_kCrc32_00b48858.Update((const unsigned char*)pszName, strlen(pszName), 0xffffffff);
    return -1;
}
