// c5d-cflags: -/GL -/EHsc
#include <new>
#include <string.h>
#include "LuaApi.h"

// The program holds these texts more than once.
// src: EXE [0x0099f310]
extern const char g_szGc_0099f310[];
// src: EXE [0x0099f318]
extern const char g_szIndex_0099f318[];
// src: EXE [0x0099f328]
extern const char g_szNewIndex_0099f328[];
// A timer that says how long something took.
// src: GUESS (confidence: low)
class Timer_004a5ad0
{
public:
    // src: GUESS (confidence: low) [0x004d6fc0]
    Timer_004a5ad0(const char* szName, int iKind);

    char m_ac00[0x120];  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00775a20]
int Lua_DestroyTimer_00775a20(lua_State* L);
// src: GUESS (confidence: low) [0x00775940]
int Lua_StopTimer_00775940(lua_State* L);

// Gives a script a new timer that can be stopped and goes away with its value.
// src: GUESS (confidence: low) [0x00775a40]
int Lua_ProfilerBeginTiming_0062bca0(lua_State* L)
{
    const char* szName;
    if (lua_type(L, 1) <= 0)
    {
        luaL_where(L, 1);
        szName = lua_tolstring(L, -1, NULL);
    }
    else
    {
        szName = lua_tolstring(L, 1, NULL);
    }
    void* pTimer = lua_newuserdata(L, sizeof(Timer_004a5ad0));
    int iObject = lua_gettop(L);
    lua_createtable(L, 3, 0);
    int iMeta = iObject + 1;
    lua_pushstring(L, g_szGc_0099f310);
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Lua_DestroyTimer_00775a20, 1);
    lua_rawset(L, iMeta);
    lua_pushstring(L, g_szIndex_0099f318);
    lua_createtable(L, 1, 0);
    int iIndex = iMeta + 2;
    lua_pushstring(L, "Stop");
    lua_pushvalue(L, iObject);
    lua_pushcclosure(L, Lua_StopTimer_00775940, 1);
    lua_rawset(L, iIndex);
    lua_pushstring(L, g_szNewIndex_0099f328);
    lua_pushvalue(L, iIndex);
    lua_rawset(L, iMeta);
    lua_rawset(L, iMeta);
    lua_setmetatable(L, iObject);
    new (pTimer) Timer_004a5ad0(szName, 0);
    return 1;
}
