#include <map>
#include <string.h>

// src: GUESS (confidence: low)
class Crc32_00830890
{
public:
    // src: GUESS (confidence: low) [0x0047e030]
    unsigned int Update(const unsigned char* data, unsigned int length, unsigned int crc) const;

    // src: GUESS (confidence: low)
    unsigned int m_table[256];
};

// src: GUESS (confidence: low) [0x00b48858]
extern Crc32_00830890 g_kCrc32_00b48858;

// Declared the same way in f_00669f00.cpp.
// src: GUESS (confidence: low)
struct TreeVal_00426bb0
{
    int m_v;
};

// src: LIB [0x00426bb0]
typedef std::map<unsigned int, TreeVal_00426bb0> TreeMap_00426bb0;

// Values by the CRC-32 of their names.
// src: GUESS (confidence: low) [0x02c62eb0]
extern const TreeMap_00426bb0 g_kValues_00775c90;

// Looks a value up by name; 0 when there is none.
// src: GUESS (confidence: low) [0x00775c90]
int FindValue_00775c90(const char* pszName)
{
    if (pszName)
    {
        unsigned int uiKey =
            g_kCrc32_00b48858.Update((const unsigned char*)pszName, (unsigned int)strlen(pszName), 0xffffffff);
        TreeMap_00426bb0::const_iterator kIt = g_kValues_00775c90.find(uiKey);
        if (kIt != g_kValues_00775c90.end())
            return kIt->second.m_v;
    }
    return 0;
}
