// c5d-cflags: +/GS-
// Formats a message (printf style, cut to 1023 characters) and hands it to the writer as a
// range of characters (f_00484c30.cpp).
#include <stdarg.h>
#include <stdio.h>
#include <string.h>

// Declared as in f_00484c30.cpp.
struct Obj_00484c30 {
    virtual void v0() = 0;
    virtual void v4() = 0;
    virtual void v8(int a, int b) = 0;
};

struct Range_00484c30 {
    int start;
    int count;
};

// src: GUESS (confidence: low) [0x00484c30]
Obj_00484c30* fn_00484c30(Obj_00484c30* obj, const Range_00484c30* r);

// src: GUESS (confidence: low) [0x00832aa0]
void WriteFormat_00832aa0(Obj_00484c30* pWriter, const char* pszFormat, ...)
{
    char szBuffer[1024];
    va_list args;
    va_start(args, pszFormat);
    vsprintf(szBuffer, pszFormat, args);
    szBuffer[1023] = 0;
    int iLength = strlen(szBuffer);
    Range_00484c30 kRange;
    kRange.start = (int)szBuffer;
    kRange.count = iLength;
    fn_00484c30(pWriter, &kRange);
}
