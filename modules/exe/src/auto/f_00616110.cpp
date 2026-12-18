// Returns the entry whose id is the CRC-32 of the given name; the first entry when there's
// no such entry.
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

// src: GUESS (confidence: low)
struct Entry_0075f080
{
    // src: GUESS (confidence: low)
    char m_pad0[0x3c];
    // src: GUESS (confidence: low)
    int m_id;
    // src: GUESS (confidence: low)
    int m_40;
};

// src: GUESS (confidence: low)
class Registry_0075f080
{
public:
    // src: GUESS (confidence: low) [0x00616110]
    Entry_0075f080* GetEntry(const char* pszName) const;

    // src: GUESS (confidence: low)
    Entry_0075f080* m_entries;
    // src: GUESS (confidence: low)
    unsigned int m_count;
};

Entry_0075f080* Registry_0075f080::GetEntry(const char* pszName) const
{
    unsigned int uiId = g_kCrc32_00b48858.Update((const unsigned char*)pszName, (unsigned int)strlen(pszName), 0xffffffff);
    for (unsigned int i = 0; i < m_count; ++i)
    {
        if (m_entries[i].m_id == (int)uiId)
            return &m_entries[i];
    }
    return m_entries;
}
