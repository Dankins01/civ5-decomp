#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072d3d0]
int l_Add_0072d3d0(lua_State* L);
// src: EXE [0x0098d3dc]
extern const char g_szAdd_0098d3dc[];
// src: GUESS (confidence: medium) [0x00705150]
int l_Call_00705150(lua_State* L);
// src: EXE [0x0098d3e0]
extern const char g_szCall_0098d3e0[];
// src: GUESS (confidence: medium) [0x00705190]
int l_CallImmediate_00705190(lua_State* L);
// src: EXE [0x0098d3e8]
extern const char g_szCallImmediate_0098d3e8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d3f8]
extern const char g_szCount_0098d3f8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d400]
extern const char g_szDispatch_0098d400[];
// src: GUESS (confidence: medium) [0x00718300]
int l_Remove_00718300(lua_State* L);
// src: EXE [0x0098d40c]
extern const char g_szRemove_0098d40c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098d414]
extern const char g_szRemoveAll_0098d414[];

// src: GUESS (confidence: medium) [0x00739ad0]
void RegisterMethods_00739ad0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d3d0, 1);
    lua_setfield(L, -3, g_szAdd_0098d3dc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705150, 1);
    lua_setfield(L, -3, g_szCall_0098d3e0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705190, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d3e8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d3f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d400);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718300, 1);
    lua_setfield(L, -3, g_szRemove_0098d40c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d414);
}
