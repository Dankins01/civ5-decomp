// c5d-cflags: -/EHsc
// Constructor of f_00758380's class from a name: keeps a copy of the name and its CRC-32 (0 when
// there's no name). The virtual table and the destructor are in f_00758380.
#include <string.h>
#include "FStringA.h"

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

// Temporary narrow string (as in f_007975e0); only what this file needs is declared.
// src: GUESS (confidence: low) [0x007975e0]
class SaveString_007975e0 : public FStringA
{
public:
    // src: GUESS (confidence: low)
    SaveString_007975e0()
    {
        m_pszData = (char*)GetInitData() + 0x0c;
    }

    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* psz, int iStart);

    // src: EXE [0x0045e5c0]
    static void* GetInitData();
};

// src: GUESS (confidence: low) [0x00758380]
class Owner_00758380
{
public:
    // src: GUESS (confidence: low) [0x006e4270]
    Owner_00758380(const char* pszName);
    // Out of line in f_00758380.
    // src: GUESS (confidence: low) [0x00758380]
    virtual ~Owner_00758380();

    // src: GUESS (confidence: low)
    SaveString_007975e0 m_strName;    // +0x04
    // src: GUESS (confidence: low)
    unsigned int m_uiNameHash;        // +0x08
};

Owner_00758380::Owner_00758380(const char* pszName) : m_uiNameHash(0)
{
    if (pszName)
    {
        m_strName.Assign((int)strlen(pszName), pszName, 0);
        m_uiNameHash = g_kCrc32_00b48858.Update((const unsigned char*)pszName, (unsigned int)strlen(pszName),
                                                0xffffffff);
    }
}
