#include <string.h>
// src: GUESS (confidence: low)
class Crc32_0064ab90 {
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const char* szText, unsigned int uiLength, unsigned int uiSeed) const;
};
// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_0064ab90 g_kCrc32_0064ab90;
// src: GUESS (confidence: low)
class Paths_0064ab90 {
public:
    // src: GUESS (confidence: low) [0x00625db0]
    bool Check(const char* szText, unsigned int* puiCount);
};
// src: GUESS (confidence: low) [0x02bf5140]
extern Paths_0064ab90 g_kPaths_0064ab90;
// src: GUESS (confidence: low)
class Names_0064ab90 {
public:
    // src: GUESS (confidence: low) [0x00481750]
    void Add(unsigned int uiHash, const char* szText);
private:
    int m_i0;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Assets_0064ab90 {
public:
    // src: GUESS (confidence: low) [0x0064ab90]
    unsigned int Register(const char* szText);
private:
    int m_ai0[52];  // src: GUESS (confidence: low)
    Names_0064ab90 m_kNames;  // src: GUESS (confidence: low)
};

unsigned int Assets_0064ab90::Register(const char* szText)
{
    unsigned int uiHash = 0;
    if (szText)
    {
        uiHash = g_kCrc32_0064ab90.Update(szText, strlen(szText), 0xffffffff);
        unsigned int uiCount;
        g_kPaths_0064ab90.Check(szText, &uiCount);
        if (uiCount != 0)
            m_kNames.Add(uiHash, szText);
    }
    return uiHash;
}
