// c5d-cflags: -/EHsc -/GL +/GS-
// FString: takes a UTF-8 text by way of UTF-16 to the system's code page. Short texts are converted on the
// stack, others in memory of their own. Answers false for no text or an empty one, or if a conversion fails.
#include <malloc.h>
#include <stdlib.h>
#include <string.h>

extern "C" {
// src: LIB (Windows)
__declspec(dllimport) int __stdcall MultiByteToWideChar(unsigned int uiCodePage, unsigned long ulFlags, const char* szFrom, int iFrom, wchar_t* szTo, int iTo);
// src: LIB (Windows)
__declspec(dllimport) int __stdcall WideCharToMultiByte(unsigned int uiCodePage, unsigned long ulFlags, const wchar_t* szFrom, int iFrom, char* szTo, int iTo, const char* szDefault, int* piUsedDefault);
}

// "..\\FString.cpp", which the program holds more than once.
// src: EXE [0x009f9f50]
extern const char g_szFile_009f9f50[];
// src: EXE [0x009f9f60]
extern const char g_szFile_009f9f60[];

// src: GUESS (confidence: low) [0x0045e0a0]
void* Allocate_0045fe90(unsigned int uiSize, int iCount, const char* szFile, int iLine, int iPool, int iTag);
// src: GUESS (confidence: low) [0x0045dc20]
bool TryFreeSmallObject_0045dc20(void* pMemory);

// src: GUESS (confidence: low)
__forceinline void Free_0045fe90(void* pMemory)
{
    if (!TryFreeSmallObject_0045dc20(pMemory))
        free(pMemory);
}

// src: GUESS (confidence: low)
struct Wide_0045fe90
{
    __forceinline void* operator new[](unsigned int n, int c, const char* f, int l, int x, int y) { return Allocate_0045fe90(n, c, f, l, x, y); }
    __forceinline void operator delete[](void*, int, const char*, int, int, int) {}
    wchar_t m_c;
};

// src: GUESS (confidence: low)
class String_0045fe90
{
public:
    // src: GUESS (confidence: low) [0x0045fe90]
    bool SetUTF8(const char* szText);
    // src: GUESS (confidence: low) [0x0045fda0]
    void Assign(int iLength, const char* szText, int iFlags);
};

bool String_0045fe90::SetUTF8(const char* szText)
{
    bool bResult = false;
    if (szText != 0 && strlen(szText) != 0)
    {
        bResult = true;
        unsigned int uiNew = 0;
        char* szNew = 0;
        unsigned int uiWide = MultiByteToWideChar(65001, 0, szText, -1, 0, 0);
        wchar_t* szWide;
        if (uiWide < 1024)
            szWide = (wchar_t*)_alloca(uiWide * sizeof(wchar_t));
        else
            szWide = (wchar_t*)new (1, g_szFile_009f9f50, 0xbec, 3, 0) Wide_0045fe90[uiWide];
        if (MultiByteToWideChar(65001, 0, szText, -1, szWide, uiWide) == 0)
        {
            bResult = false;
        }
        else
        {
            uiNew = WideCharToMultiByte(0, 0, szWide, uiWide, 0, 0, 0, 0);
            if (uiNew < 1024)
                szNew = (char*)_alloca(uiNew);
            else
                szNew = (char*)Allocate_0045fe90(uiNew, 1, g_szFile_009f9f60, 0xbff, 3, 0);
            if (WideCharToMultiByte(0, 0, szWide, uiWide, szNew, uiNew, 0, 0) == 0)
                bResult = false;
            else
                Assign(uiNew - 1, szNew, 0);
        }
        if (uiWide >= 1024)
            Free_0045fe90(szWide);
        if (uiNew >= 1024)
            Free_0045fe90(szNew);
    }
    return bResult;
}
