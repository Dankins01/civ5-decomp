// c5d-cflags: -/EHsc -/GL
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* szFormat, ...);
typedef void (*Setter_005d67e0)();
// src: GUESS (confidence: low) [0x00a2dccc]
extern const Setter_005d67e0 g_apfnSetters_005d67e0[];
// src: GUESS (confidence: low) [0x00964970]
extern const char g_szError_005d67e0[];
// src: GUESS (confidence: low) [0x005d67e0]
int Lua_Set_005d67e0(lua_State* L)
{
    if (lua_gettop(L) == 1)
    {
        int iMode = lua_tointeger(L, 1);
        if (iMode <= 0)
            return 0;
        if (iMode > 9)
            return 0;
        g_apfnSetters_005d67e0[iMode]();
        return 0;
    }
    LogError(g_szError_005d67e0, "SetStrategicViewOverlay", lua_gettop(L));
    return 0;
}
