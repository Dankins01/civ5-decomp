// c5d-cflags: -/EHsc -/GL
// Creates the static target table and registers its clean-up.
#include <stdlib.h>

// src: GUESS (confidence: medium) [0x0045e0a0]
void* operator new(unsigned int nSize, int nAlignment, const char* szFile, int nLine, int nPoolType, int nPoolTag);
// src: GUESS (confidence: low) [0x0093e288]
extern const char g_szFile_0093e288[];

// src: GUESS (confidence: low)
class TargetTable_007a9f00
{
public:
    // src: GUESS (confidence: low) [0x00420370]
    void Init();
    // src: GUESS (confidence: low)
    __forceinline TargetTable_007a9f00() { Init(); }
    int m_ai[4];
};
// src: GUESS (confidence: low) [0x02c63830]
extern TargetTable_007a9f00* g_pTargets_02c63830;

// src: GUESS (confidence: low) [0x0079cb50]
void __cdecl FreeTargets_0079cb50();

// src: GUESS (confidence: low) [0x0079cb80]
void InitTargets_0079cb80()
{
    g_pTargets_02c63830 = new (1, g_szFile_0093e288, 0x89, 0x1a, 0) TargetTable_007a9f00;
    atexit(FreeTargets_0079cb50);
}
