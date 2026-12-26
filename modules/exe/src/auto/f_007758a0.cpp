// c5d-cflags: +/GS-
// Lua: writes the profiler's report to a file, from a level on, as columns or not.
#include <string.h>
// src: GUESS (confidence: low)
struct lua_State;
// src: GUESS (confidence: low) [0x00889564]
extern "C" const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);
// src: GUESS (confidence: low) [0x0088954c]
extern "C" int __cdecl lua_tointeger(lua_State* L, int idx);
// src: GUESS (confidence: low)
class Profiler_00793730
{
public:
    // src: GUESS (confidence: low) [0x00793730]
    void Report(const char* szFile, int iLevel, int iUnused, int iMode);

    // src: GUESS (confidence: low)
    char m_ac00[4];
};
// src: GUESS (confidence: low)
struct Automation_00794f60
{
    // src: GUESS (confidence: low)
    char m_ac00[0x18];
    // src: GUESS (confidence: low)
    Profiler_00793730 m_kProfiler;
};
// src: GUESS (confidence: low) [0x02c635b0]
extern Automation_00794f60* g_pAutomation_02c635b0;

// src: GUESS (confidence: low) [0x007758a0]
int lReport_007758a0(lua_State* L)
{
    unsigned int uiLength = 0;
    const char* szFile = lua_tolstring(L, 1, &uiLength);
    if (szFile && uiLength != 0)
    {
        int iLevel = lua_tointeger(L, 2);
        if (iLevel < 0)
            iLevel = 0;
        int iMode = 1;
        unsigned int uiModeLength = 0;
        const char* szMode = lua_tolstring(L, 3, &uiModeLength);
        if (szMode && uiModeLength != 0 && _stricmp(szMode, "columns") == 0)
            iMode = 0;
        g_pAutomation_02c635b0->m_kProfiler.Report(szFile, iLevel, 0, iMode);
    }
    return 0;
}
