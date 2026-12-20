#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072f590]
int l_Add_0072f590(lua_State* L);
// src: EXE [0x0098ede0]
extern const char g_szAdd_0098ede0[];
// src: GUESS (confidence: medium) [0x00705ff0]
int l_Call_00705ff0(lua_State* L);
// src: EXE [0x0098ede4]
extern const char g_szCall_0098ede4[];
// src: GUESS (confidence: medium) [0x00706030]
int l_CallImmediate_00706030(lua_State* L);
// src: EXE [0x0098edec]
extern const char g_szCallImmediate_0098edec[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098edfc]
extern const char g_szCount_0098edfc[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ee04]
extern const char g_szDispatch_0098ee04[];
// src: GUESS (confidence: medium) [0x0071ad30]
int l_Remove_0071ad30(lua_State* L);
// src: EXE [0x0098ee10]
extern const char g_szRemove_0098ee10[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098ee18]
extern const char g_szRemoveAll_0098ee18[];

// src: GUESS (confidence: medium) [0x0073c090]
void RegisterMethods_0073c090(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f590, 1);
    lua_setfield(L, -3, g_szAdd_0098ede0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705ff0, 1);
    lua_setfield(L, -3, g_szCall_0098ede4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706030, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098edec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098edfc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ee04);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ad30, 1);
    lua_setfield(L, -3, g_szRemove_0098ee10);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ee18);
}
