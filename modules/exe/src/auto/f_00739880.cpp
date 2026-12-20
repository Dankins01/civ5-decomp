#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072d250]
int l_Add_0072d250(lua_State* L);
// src: EXE [0x0098d2b4]
extern const char g_szAdd_0098d2b4[];
// src: GUESS (confidence: medium) [0x00705080]
int l_Call_00705080(lua_State* L);
// src: EXE [0x0098d2b8]
extern const char g_szCall_0098d2b8[];
// src: GUESS (confidence: medium) [0x007050c0]
int l_CallImmediate_007050c0(lua_State* L);
// src: EXE [0x0098d2c0]
extern const char g_szCallImmediate_0098d2c0[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d2d0]
extern const char g_szCount_0098d2d0[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d2d8]
extern const char g_szDispatch_0098d2d8[];
// src: GUESS (confidence: medium) [0x00718120]
int l_Remove_00718120(lua_State* L);
// src: EXE [0x0098d2e4]
extern const char g_szRemove_0098d2e4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098d2ec]
extern const char g_szRemoveAll_0098d2ec[];

// src: GUESS (confidence: medium) [0x00739880]
void RegisterMethods_00739880(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d250, 1);
    lua_setfield(L, -3, g_szAdd_0098d2b4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705080, 1);
    lua_setfield(L, -3, g_szCall_0098d2b8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007050c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d2c0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d2d0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d2d8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718120, 1);
    lua_setfield(L, -3, g_szRemove_0098d2e4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d2ec);
}
