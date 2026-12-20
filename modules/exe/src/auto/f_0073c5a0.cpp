#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072f7d0]
int l_Add_0072f7d0(lua_State* L);
// src: EXE [0x0098ef9c]
extern const char g_szAdd_0098ef9c[];
// src: GUESS (confidence: medium) [0x00706170]
int l_Call_00706170(lua_State* L);
// src: EXE [0x0098efa0]
extern const char g_szCall_0098efa0[];
// src: GUESS (confidence: medium) [0x007061c0]
int l_CallImmediate_007061c0(lua_State* L);
// src: EXE [0x0098efa8]
extern const char g_szCallImmediate_0098efa8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098efb8]
extern const char g_szCount_0098efb8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098efc0]
extern const char g_szDispatch_0098efc0[];
// src: GUESS (confidence: medium) [0x0071b000]
int l_Remove_0071b000(lua_State* L);
// src: EXE [0x0098efcc]
extern const char g_szRemove_0098efcc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098efd4]
extern const char g_szRemoveAll_0098efd4[];

// src: GUESS (confidence: medium) [0x0073c5a0]
void RegisterMethods_0073c5a0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f7d0, 1);
    lua_setfield(L, -3, g_szAdd_0098ef9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706170, 1);
    lua_setfield(L, -3, g_szCall_0098efa0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007061c0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098efa8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098efb8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098efc0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071b000, 1);
    lua_setfield(L, -3, g_szRemove_0098efcc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098efd4);
}
