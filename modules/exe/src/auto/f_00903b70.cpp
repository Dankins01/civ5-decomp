#include <string.h>

typedef void* (*Alloc_00903b70)(const char* szFile, int iLine, int iAlign, unsigned int uiSize);
// src: GUESS (confidence: low) [0x00b447c4]
extern Alloc_00903b70 g_pfnAlloc_00903b70;
// src: GUESS (confidence: low) [0x00915270]
void Report_00903b70(int iKind, int iModule, const char* szFile, int iLine, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00a048cc]
extern const char g_szFile_00903b70[];
// src: GUESS (confidence: low) [0x00a048ec]
extern const char g_szName_00903b70[];
// src: GUESS (confidence: low) [0x00a048f4]
extern const char g_szNull_00903b70[];
// src: GUESS (confidence: low) [0x00a04914]
extern const char g_szReportFile_00903b70[];

// src: GUESS (confidence: low)
struct Cache_00903b70 {
    int m_ai0[4];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x00903b70]
Cache_00903b70* CreateCache_00903b70()
{
    Cache_00903b70* pkCache = (Cache_00903b70*)g_pfnAlloc_00903b70(g_szFile_00903b70, 175, 4, sizeof(Cache_00903b70));
    if (!pkCache)
    {
        Report_00903b70(3, 57, g_szReportFile_00903b70, 176, g_szNull_00903b70, g_szName_00903b70);
        return 0;
    }
    memset(pkCache, 0, sizeof(Cache_00903b70));
    return pkCache;
}
