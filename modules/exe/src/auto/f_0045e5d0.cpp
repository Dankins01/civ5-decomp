// c5d-cflags: -/EHsc
#include <stdarg.h>

// src: GUESS (confidence: low) [0x060274c8]
extern double g_kEmpty_0045e5d0;

// A string that points at one shared empty block until it is set.
// src: GUESS (confidence: low)
struct Text_0045e5d0 {
    Text_0045e5d0() : m_pData(&g_kEmpty_0045e5d0) {}
    Text_0045e5d0(const Text_0045e5d0& kOther);
    void* m_pData;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0045f8e0]
void __stdcall FormatList_0045e5d0(Text_0045e5d0& kOut, const char* szFormat, va_list pArgs);

// The variable-argument front of the formatter.
// src: GUESS (confidence: low) [0x0045e5d0]
Text_0045e5d0 Format_0045e5d0(int, const char* szFormat, ...)
{
    Text_0045e5d0 kText;
    va_list pArgs;
    va_start(pArgs, szFormat);
    FormatList_0045e5d0(kText, szFormat, pArgs);
    va_end(pArgs);
    return kText;
}
