#include <stdarg.h>

// src: GUESS (confidence: low) [0x008fb0a0]
void PrintList_008fab60(int iTarget, int iLevel, const char* szFormat, va_list* ppArgs);

// The variable-argument front of the printer.
// src: GUESS (confidence: low) [0x008fab60]
void Print_008fab60(int iTarget, int iLevel, const char* szFormat, ...)
{
    va_list pArgs;
    va_start(pArgs, szFormat);
    PrintList_008fab60(iTarget, iLevel, szFormat, &pArgs);
    va_end(pArgs);
}
