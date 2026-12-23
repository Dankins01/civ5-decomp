// c5d-cflags: -/EHsc -/GL
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x00997024]
extern const char g_szName_007587a0[];
// src: GUESS (confidence: low) [0x00997030]
extern const char g_szNameAgain_007587a0[];
// src: GUESS (confidence: low) [0x007586d0]
int Lua_Open_007587a0(lua_State* L);
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007587a0(lua_State* L, lua_CFunction pfnOpen, unsigned int uiUpvalues);
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_007587a0(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0077c960]
void CopyTableInto_007587a0(lua_State* L, int iIndex);
// src: GUESS (confidence: low) [0x007587a0]
int Lua_Bind_007587a0(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, g_szName_007587a0);
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        LoadLibrary_007587a0(L, Lua_Open_007587a0, 0);
        lua_getfield(L, LUA_GLOBALSINDEX, g_szNameAgain_007587a0);
    }
    luaL_checktype(L, -1, LUA_TTABLE);
    FindThreadKey_007587a0(L, pThread);
    CopyTableInto_007587a0(L, -3);
    return 0;
}
