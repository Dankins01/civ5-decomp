// Formats into the next of four rotating 1 KB buffers and returns it, so a few results can be
// in use at once.
#include <stdio.h>
#include <stdarg.h>

// src: GUESS (confidence: low) [0x00b4e458]
extern char g_aszTempBuffers_00b4e458[4][0x400];
// src: GUESS (confidence: low) [0x00b4f458]
extern int g_iNextTempBuffer_00b4f458;

// src: GUESS (confidence: low) [0x004a1000]
const char* FormatTemp_004a1000(const char* pszFormat, ...)
{
    va_list args;
    va_start(args, pszFormat);
    _vsnprintf(g_aszTempBuffers_00b4e458[g_iNextTempBuffer_00b4f458], 0x400, pszFormat, args);
    const char* pszResult = g_aszTempBuffers_00b4e458[g_iNextTempBuffer_00b4f458];
    if (++g_iNextTempBuffer_00b4f458 == 4)
        g_iNextTempBuffer_00b4f458 = 0;
    return pszResult;
}
