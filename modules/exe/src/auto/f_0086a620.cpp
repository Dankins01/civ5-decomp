// Writes an error that a Lua call gave to the log, with what kind it was.
#include "LuaApi.h"

// src: EXE [0x009cd778]
extern const char g_szText_009cd778[];
// src: EXE [0x009cd744]
extern const char g_szMemoryError_009cd744[];
// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);

// src: GUESS (confidence: low) [0x0086a620]
void LogLuaError_0086ac00(lua_State* L, int iStatus)
{
    switch (iStatus)
    {
    case 2:
        LogError("Runtime Error: %s", lua_tolstring(L, -1, 0));
        break;
    case 4:
        LogError(g_szMemoryError_009cd744, lua_tolstring(L, -1, 0));
        break;
    case 5:
        LogError("Error Handler Error: %s", lua_tolstring(L, -1, 0));
        break;
    default:
        LogError(g_szText_009cd778, lua_tolstring(L, -1, 0));
        break;
    }
}
