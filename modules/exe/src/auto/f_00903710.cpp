// Closes a Granny file writer: its Windows file handle, then its memory.
#define WIN32_LEAN_AND_MEAN
#include <windows.h>

// src: GUESS (confidence: low)
struct Writer_00903710
{
    char m_pad00[0x1c];
    HANDLE m_hFile;  // +0x1c, src: GUESS (confidence: high)
};

// This file's name, as passed for each message.
// src: GUESS (confidence: low) [0x00a034d4]
extern const char g_szFile_00a034d4[];
// src: GUESS (confidence: low) [0x00a034f4]
extern const char g_szFile_00a034f4[];

// Logs the last Windows error.
// src: GUESS (confidence: low) [0x008f64c0]
void LogLastError_008f64c0(const char* szFile, int iLine, const char* szFunction);
// src: GUESS (confidence: low) [0x00b44854]
extern void (__cdecl* g_free_00b44854)(const char*, int, void*);

// src: GUESS (confidence: low) [0x00903710]
void CloseWriter_00903710(Writer_00903710* pWriter)
{
    if (pWriter)
    {
        if (!CloseHandle(pWriter->m_hFile))
            LogLastError_008f64c0(g_szFile_00a034d4, 0x2b, "CloseHandle");
        g_free_00b44854(g_szFile_00a034f4, 0x2e, pWriter);
    }
}
