// CRC-32 of a C string (a null pointer counts as empty), without the final inversion. The audio
// loader keys its type tables by this.
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// CRC-32 of uiCount bytes, without the final inversion.
inline unsigned int Crc_00481440(const unsigned char* p, unsigned int uiCount)
{
    unsigned int uiCrc = 0xffffffff;
    for (; uiCount != 0; --uiCount, ++p)
        uiCrc = (uiCrc >> 8) ^ g_kCrc32_00b48858.m_table[(*p ^ uiCrc) & 0xff];
    return uiCrc;
}

// src: GUESS (confidence: low) [0x00481440]
unsigned int StringCrc_00481440(const char* psz)
{
    unsigned int uiLength = psz ? strlen(psz) : 0;
    return Crc_00481440((const unsigned char*)psz, uiLength);
}