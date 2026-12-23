// c5d-cflags: -/EHsc
#include "LuaApi.h"
// src: GUESS (confidence: low)
class Thread_007586d0 {
public:
    // src: GUESS (confidence: low) [0x00779e30]
    Thread_007586d0();
    // src: GUESS (confidence: low) [0x00779e50]
    ~Thread_007586d0();
    // src: GUESS (confidence: low) [0x00779de0]
    int Close(int iMask);
    // src: GUESS (confidence: low) [0x00779e00]
    int Open(int iMask);
    void* m_pv00;  // src: GUESS (confidence: low)
    lua_State* m_pkState;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x0077c9d0]
void FindThreadKey_007586d0(lua_State* L, lua_State* pkThread);
// src: GUESS (confidence: low) [0x0086ac00]
bool LoadLibrary_007586d0(lua_State* L, lua_CFunction pfnOpen, unsigned int uiUpvalues);
// src: GUESS (confidence: low) [0x007583e0]
int RegisterGameData_007586d0(lua_State* L);
// src: GUESS (confidence: low) [0x0099703c]
extern const char g_szGameCore_007586d0[];
// src: GUESS (confidence: low) [0x00997048]
extern const char g_szIndex_007586d0[];
// src: GUESS (confidence: low) [0x007586d0]
int Lua_Open_007586d0(lua_State* L)
{
    Thread_007586d0 kThread;
    lua_State* pkState = kThread.m_pkState;
    kThread.Close(0xffffff);
    kThread.Open(1);
    FindThreadKey_007586d0(L, pkState);
    int iTop = lua_gettop(L);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_setfield(L, LUA_GLOBALSINDEX, g_szGameCore_007586d0);
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, iTop);
    lua_setfield(L, -2, g_szIndex_007586d0);
    lua_setmetatable(L, -2);
    lua_setfenv(L, iTop - 1);
    if (!LoadLibrary_007586d0(pkState, RegisterGameData_007586d0, 0))
        luaL_error(L, "Failed to register game data.");
    return 0;
}
