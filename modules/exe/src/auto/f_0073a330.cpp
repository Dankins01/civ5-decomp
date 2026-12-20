#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072db50]
int l_Add_0072db50(lua_State* L);
// src: EXE [0x0098d9a4]
extern const char g_szAdd_0098d9a4[];
// src: GUESS (confidence: medium) [0x00705470]
int l_Call_00705470(lua_State* L);
// src: EXE [0x0098d9a8]
extern const char g_szCall_0098d9a8[];
// src: GUESS (confidence: medium) [0x007054b0]
int l_CallImmediate_007054b0(lua_State* L);
// src: EXE [0x0098d9b0]
extern const char g_szCallImmediate_0098d9b0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d9c0]
extern const char g_szCount_0098d9c0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d9c8]
extern const char g_szDispatch_0098d9c8[];
// src: GUESS (confidence: medium) [0x00718c60]
int l_Remove_00718c60(lua_State* L);
// src: EXE [0x0098d9d4]
extern const char g_szRemove_0098d9d4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098d9dc]
extern const char g_szRemoveAll_0098d9dc[];

// src: GUESS (confidence: medium) [0x0073a330]
void RegisterMethods_0073a330(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072db50, 1);
    lua_setfield(L, -3, g_szAdd_0098d9a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705470, 1);
    lua_setfield(L, -3, g_szCall_0098d9a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007054b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d9b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d9c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d9c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718c60, 1);
    lua_setfield(L, -3, g_szRemove_0098d9d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d9dc);
}
