// c5d-cflags: +/GS-
#include <stdio.h>
#include <stdarg.h>

// src: GUESS (confidence: low) [0x00b41a80]
extern void (*g_pfnDebugOut_00b41a80)(const char* text, int flags);

// src: GUESS (confidence: low) [0x00491490]
void DebugPrintf_00491490(const char* fmt, ...)
{
    char buf[0x800];
    va_list args;
    va_start(args, fmt);
    int len = _vsnprintf(buf, 0x7f8, fmt, args);
    *(short*)&buf[len] = '\n';
    g_pfnDebugOut_00b41a80(buf, 0);
}
