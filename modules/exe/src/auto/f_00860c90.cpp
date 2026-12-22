// c5d-cflags: +/GS-
// Reloads an entry under a name. A name that is the entry's own is copied first, because the entry is cleared.

#include <string.h>

// src: GUESS (confidence: low)
struct Entry_00860c90
{
    int m_iLoaded;      // src: GUESS (confidence: low)
    int m_4;
    int m_8;
    char m_szName[4];   // +0x0c, src: GUESS (confidence: medium)
};

// src: GUESS (confidence: low)
class Loader_00860c90
{
public:
    // src: GUESS (confidence: low) [0x00860c90]
    bool Reload(const char* szName, Entry_00860c90* pEntry, int iArg);
    // src: GUESS (confidence: low) [0x00860bd0]
    void Clear(Entry_00860c90* pEntry);
    // src: GUESS (confidence: low) [0x00860a80]
    bool Load(const char* szName, Entry_00860c90* pEntry, int iArg, bool bReload);
};

bool Loader_00860c90::Reload(const char* szName, Entry_00860c90* pEntry, int iArg)
{
    if (szName == 0 || pEntry->m_iLoaded == 0)
        return false;
    char szCopy[260];
    if (szName == pEntry->m_szName)
    {
        strncpy(szCopy, pEntry->m_szName, sizeof(szCopy));
        szCopy[sizeof(szCopy) - 1] = 0;
    }
    Clear(pEntry);
    return Load(szName, pEntry, iArg, true);
}
