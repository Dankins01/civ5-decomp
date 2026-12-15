// c5d-cflags: -/O2 -/Ob1 +/Od -/arch:SSE2
// Copies out an entry's name and position unless it is unnamed; returns 0 if anything was copied.
#include <string.h>

// src: GUESS (confidence: low)
struct Position_007fd6f0
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
    // src: GUESS (confidence: low)
    float z;
};

// src: GUESS (confidence: low)
struct Entry_007fd6f0
{
    char m_pad000[0x140];
    // src: GUESS (confidence: low)
    Position_007fd6f0 m_kPosition;  // +0x140
    char m_pad14c[4];
    // src: GUESS (confidence: low)
    char m_szName[1];               // +0x150
};

// src: GUESS (confidence: low) [0x02c72cb8]
extern char g_szUnnamed_02c72cb8[];

// src: GUESS (confidence: low) [0x007fd6f0]
int GetEntryInfo_007fd6f0(const Entry_007fd6f0* pEntry, char* szName, Position_007fd6f0* pPosition)
{
    int iResult = -1;
    if (strcmp(pEntry->m_szName, g_szUnnamed_02c72cb8) == 0)
        return iResult;
    if (szName != 0)
    {
        strcpy(szName, pEntry->m_szName);
        iResult = 0;
    }
    if (pPosition != 0)
    {
        pPosition->x = pEntry->m_kPosition.x;
        pPosition->y = pEntry->m_kPosition.y;
        pPosition->z = pEntry->m_kPosition.z;
        iResult = 0;
    }
    return iResult;
}
