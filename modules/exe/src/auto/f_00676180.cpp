// c5d-cflags: -/GL
// The Lua function ReloadTextures: checks that there are two arguments and reloads the textures.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void __cdecl LogError(const char* szFormat, ...);
// src: GUESS (confidence: low) [0x00970294]
extern const char g_szWrongCount_00970294[];
// src: GUESS (confidence: low) [0x008474c0]
void ReloadTextures_008474c0();

// src: GUESS (confidence: low) [0x00676180]
int __cdecl LuaReloadTextures_00676180(lua_State* L)
{
    if (lua_gettop(L) == 2)
    {
        lua_tointeger(L, 1);
        lua_tointeger(L, 2);
        ReloadTextures_008474c0();
        return 0;
    }
    LogError(g_szWrongCount_00970294, "ReloadTextures", lua_gettop(L));
    return 0;
}
