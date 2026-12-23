#define WIN32_LEAN_AND_MEAN
#include <windows.h>
// src: GUESS (confidence: low) [0x02c62d84]
extern HMODULE g_hModule_006c7e60;
// src: GUESS (confidence: low) [0x02c62d88]
extern void* (*g_pfnFactory_006c7e60)();
// src: GUESS (confidence: low) [0x006c7da0]
void LogError_006c7e60(const char* szFile, const char* szFunction);
// src: GUESS (confidence: low) [0x006c7e60]
bool Unload_006c7e60()
{
    if (g_hModule_006c7e60)
    {
        if (!FreeLibrary(g_hModule_006c7e60))
        {
            LogError_006c7e60("GameCore.log", "FreeLibrary");
            return false;
        }
        g_pfnFactory_006c7e60 = 0;
        g_hModule_006c7e60 = 0;
    }
    return true;
}
