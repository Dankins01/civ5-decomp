// c5d-cflags: -/EHsc -/GL +/GS-
// Loads the game's own DLL and finds the function that gives the game's context.
#include <windows.h>

// src: GUESS (confidence: low)
class SelfReturner_006a9650
{
public:
    // src: GUESS (confidence: low) [0x005cc5b0]
    SelfReturner_006a9650* GetSelf();
};
// src: EXE [0x00984bc4]
extern const char g_szLog_00984bc4[];
// src: EXE [0x00984c0c]
extern const char g_szLog_00984c0c[];
// src: GUESS (confidence: low) [0x02c62d84]
extern HINSTANCE__* g_hModule_02c62d84;
// src: GUESS (confidence: low) [0x02c62d88]
extern void* (*g_pfnFactory_006c7e60)();
// src: GUESS (confidence: low) [0x006c7da0]
void LogLastError_006c7da0(const char* szLog, const char* szFunction);
// src: GUESS (confidence: low) [0x006c7e60]
bool Unload_006c7e60();

// src: GUESS (confidence: low) [0x006c86d0]
bool LoadGameCore_006c86d0(SelfReturner_006a9650& kPath)
{
    if (g_hModule_02c62d84)
        return false;
    wchar_t szFile[MAX_PATH] = {0};
    GetFullPathNameW((const wchar_t*)kPath.GetSelf(), MAX_PATH, szFile, 0);
    g_hModule_02c62d84 = LoadLibraryW(szFile);
    if (!g_hModule_02c62d84)
    {
        LogLastError_006c7da0(g_szLog_00984bc4, "LoadLibrary");
        return false;
    }
    g_pfnFactory_006c7e60 = (void* (*)())GetProcAddress(g_hModule_02c62d84, "DllGetGameContext");
    if (!g_pfnFactory_006c7e60)
    {
        LogLastError_006c7da0(g_szLog_00984c0c, "GetProcAddress('DllGetGameContext')");
        Unload_006c7e60();
        return false;
    }
    return true;
}
