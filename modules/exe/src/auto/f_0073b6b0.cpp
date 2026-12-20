#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072eed0]
int l_Add_0072eed0(lua_State* L);
// src: EXE [0x0098e8ac]
extern const char g_szAdd_0098e8ac[];
// src: GUESS (confidence: medium) [0x00705c60]
int l_Call_00705c60(lua_State* L);
// src: EXE [0x0098e8b0]
extern const char g_szCall_0098e8b0[];
// src: GUESS (confidence: medium) [0x00705cb0]
int l_CallImmediate_00705cb0(lua_State* L);
// src: EXE [0x0098e8b8]
extern const char g_szCallImmediate_0098e8b8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e8c8]
extern const char g_szCount_0098e8c8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e8d0]
extern const char g_szDispatch_0098e8d0[];
// src: GUESS (confidence: medium) [0x0071a4c0]
int l_Remove_0071a4c0(lua_State* L);
// src: EXE [0x0098e8dc]
extern const char g_szRemove_0098e8dc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098e8e4]
extern const char g_szRemoveAll_0098e8e4[];

// src: GUESS (confidence: medium) [0x0073b6b0]
void RegisterMethods_0073b6b0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072eed0, 1);
    lua_setfield(L, -3, g_szAdd_0098e8ac);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705c60, 1);
    lua_setfield(L, -3, g_szCall_0098e8b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705cb0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e8b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e8c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e8d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a4c0, 1);
    lua_setfield(L, -3, g_szRemove_0098e8dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e8e4);
}
