// c5d-cflags: -/EHsc -/GL
// Granny's log: writes where a message comes from and the message itself, and hands the text on, unless nobody listens
// or messages of this kind are turned off.
#include <stdarg.h>

// src: GUESS (confidence: low) [0x05f00660]
extern bool g_abOff_00915270[];
// src: GUESS (confidence: low) [0x06027150]
extern bool g_bAlways_00915270;
// src: GUESS (confidence: low) [0x05f006a0]
extern void* g_pfnListener_00915270;
// src: GUESS (confidence: low) [0x05eff660]
extern char g_acText_00915270[0x1000];

// src: GUESS (confidence: low) [0x008fab60]
int Print_00915270(int iSize, char* szTo, const char* szFormat, ...);
// src: GUESS (confidence: low) [0x008fb0a0]
int PrintList_00915270(int iSize, char* szTo, const char* szFormat, va_list* pkArgs);
// src: GUESS (confidence: low) [0x00915200]
void Send_00915270(int iKind, int iSource, const char* szFile, int iLine, int iMessage);

// src: GUESS (confidence: medium) [0x00915270]
void Report_00915270(int iKind, int iSource, const char* szFile, int iLine, const char* szFormat, ...)
{
    // c5d-review: never read. The original lines its frame up on 8 bytes with nothing in it that needs it; this stands
    // for the local the compiler dropped.
    __declspec(align(8)) int iUnused = 0;
    if (iKind && !g_abOff_00915270[iSource] && (g_bAlways_00915270 || g_pfnListener_00915270))
    {
        va_list pArgs;
        va_start(pArgs, szFormat);
        int iLength = Print_00915270(sizeof(g_acText_00915270), g_acText_00915270, "%s(%d): ", szFile, iLine);
        PrintList_00915270(sizeof(g_acText_00915270) - iLength, g_acText_00915270 + iLength, szFormat, &pArgs);
        Send_00915270(iKind, iSource, szFile, iLine, iLength);
        va_end(pArgs);
    }
}
