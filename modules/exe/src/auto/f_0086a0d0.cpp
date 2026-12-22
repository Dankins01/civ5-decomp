// src: GUESS (confidence: low) [0x0045e0a0]
void* FireMalloc_0086a0d0(unsigned int uiSize, int iType, const char* szFile, int iLine, int iPool, int iTag);
extern "C" __declspec(dllimport) long __stdcall InterlockedCompareExchange(long volatile* plTarget, long lValue, long lComparand);
// src: GUESS (confidence: low) [0x00b32868]
extern long g_lOwner_0086a0d0;
// src: GUESS (confidence: low) [0x05dfb990]
extern char g_acScratch_0086a0d0[0x100000];

// src: GUESS (confidence: low) [0x0086a0d0]
void* __stdcall AllocScratch_0086a0d0(unsigned int uiSize)
{
    if (uiSize <= sizeof(g_acScratch_0086a0d0)
        && InterlockedCompareExchange(&g_lOwner_0086a0d0, 0, (long)g_acScratch_0086a0d0) == (long)g_acScratch_0086a0d0)
        return g_acScratch_0086a0d0;
    return FireMalloc_0086a0d0(uiSize, 1, "..\\Source\\FLuaCommon.cpp", 57, 8, 0);
}
