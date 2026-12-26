// c5d-cflags: -/EHsc -/GL
// The key a name has in the table of formations: the CRC-32 of the name.
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* pucData, unsigned int uiLength, unsigned int uiCrc) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;
// src: GUESS (confidence: low)
class Registry_007ad790
{
public:
    // src: GUESS (confidence: low) [0x00615d30]
    unsigned int GetKey(const char* szName);
};

unsigned int Registry_007ad790::GetKey(const char* szName)
{
    return g_kCrc32_00b48858.Update((const unsigned char*)szName, strlen(szName), 0xffffffff);
}
