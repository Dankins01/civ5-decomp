// CRC-32 of a narrow string's characters, without the final inversion. Unit art looks up
// combat defaults by this when the regular hash finds nothing.

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// src: GUESS (confidence: low)
class FStringRef_00421840
{
public:
    // src: GUESS (confidence: low) [0x00421840]
    unsigned int Crc() const;

    // src: GUESS (confidence: high)
    const char* m_pszData;
};

unsigned int FStringRef_00421840::Crc() const
{
    const unsigned char* p = (const unsigned char*)m_pszData;
    unsigned int uiCount = ((const int*)p)[-2];
    unsigned int uiCrc = 0xffffffff;
    for (; uiCount != 0; --uiCount, ++p)
        uiCrc = (uiCrc >> 8) ^ g_kCrc32_00b48858.m_table[(*p ^ uiCrc) & 0xff];
    return uiCrc;
}