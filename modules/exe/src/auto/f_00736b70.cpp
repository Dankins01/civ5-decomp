#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072a910]
int l_Add_0072a910(lua_State* L);
// src: EXE [0x0098b2e8]
extern const char g_szAdd_0098b2e8[];
// src: GUESS (confidence: medium) [0x00703b90]
int l_Call_00703b90(lua_State* L);
// src: EXE [0x0098b2ec]
extern const char g_szCall_0098b2ec[];
// src: GUESS (confidence: medium) [0x00703bd0]
int l_CallImmediate_00703bd0(lua_State* L);
// src: EXE [0x0098b2f4]
extern const char g_szCallImmediate_0098b2f4[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b304]
extern const char g_szCount_0098b304[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b30c]
extern const char g_szDispatch_0098b30c[];
// src: GUESS (confidence: medium) [0x00714d90]
int l_Remove_00714d90(lua_State* L);
// src: EXE [0x0098b318]
extern const char g_szRemove_0098b318[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098b320]
extern const char g_szRemoveAll_0098b320[];

// src: GUESS (confidence: medium) [0x00736b70]
void RegisterMethods_00736b70(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072a910, 1);
    lua_setfield(L, -3, g_szAdd_0098b2e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703b90, 1);
    lua_setfield(L, -3, g_szCall_0098b2ec);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703bd0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b2f4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b304);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b30c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714d90, 1);
    lua_setfield(L, -3, g_szRemove_0098b318);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b320);
}
