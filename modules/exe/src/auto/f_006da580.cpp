// c5d-cflags: -/EHsc -/GL
#include "LuaApi.h"
// src: GUESS (confidence: low) [0x0098593c]
extern const char g_szName_006da580[];
// src: GUESS (confidence: low) [0x00985944]
extern const char g_szNameAgain_006da580[];
// src: GUESS (confidence: low) [0x006da4d0]
int Lua_Open_006da580(lua_State* L);
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_006da580(lua_State* L, lua_CFunction pfnOpen, unsigned int uiUpvalues);
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_006da580(lua_State* L, lua_State* pThread);
// src: GUESS (confidence: low) [0x0077c960]
void CopyTableInto_006da580(lua_State* L, int iIndex);
// src: GUESS (confidence: low) [0x006da580]
int Lua_Bind_006da580(lua_State* L)
{
    lua_State* pThread = (lua_State*)lua_touserdata(L, 1);
    lua_getfield(L, LUA_GLOBALSINDEX, g_szName_006da580);
    if (lua_type(L, -1) == LUA_TNIL)
    {
        lua_settop(L, -2);
        LoadLibrary_006da580(L, Lua_Open_006da580, 0);
        lua_getfield(L, LUA_GLOBALSINDEX, g_szNameAgain_006da580);
    }
    luaL_checktype(L, -1, LUA_TTABLE);
    FindThreadKey_006da580(L, pThread);
    CopyTableInto_006da580(L, -3);
    return 0;
}
