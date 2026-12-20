#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072ab50]
int l_Add_0072ab50(lua_State* L);
// src: EXE [0x0098b4a4]
extern const char g_szAdd_0098b4a4[];
// src: GUESS (confidence: medium) [0x00703d10]
int l_Call_00703d10(lua_State* L);
// src: EXE [0x0098b4a8]
extern const char g_szCall_0098b4a8[];
// src: GUESS (confidence: medium) [0x00703d50]
int l_CallImmediate_00703d50(lua_State* L);
// src: EXE [0x0098b4b0]
extern const char g_szCallImmediate_0098b4b0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b4c0]
extern const char g_szCount_0098b4c0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b4c8]
extern const char g_szDispatch_0098b4c8[];
// src: GUESS (confidence: medium) [0x00715060]
int l_Remove_00715060(lua_State* L);
// src: EXE [0x0098b4d4]
extern const char g_szRemove_0098b4d4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098b4dc]
extern const char g_szRemoveAll_0098b4dc[];

// src: GUESS (confidence: medium) [0x00737080]
void RegisterMethods_00737080(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ab50, 1);
    lua_setfield(L, -3, g_szAdd_0098b4a4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703d10, 1);
    lua_setfield(L, -3, g_szCall_0098b4a8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703d50, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b4b0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b4c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b4c8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00715060, 1);
    lua_setfield(L, -3, g_szRemove_0098b4d4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b4dc);
}
