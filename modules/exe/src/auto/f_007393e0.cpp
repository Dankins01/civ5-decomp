#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072cf50]
int l_Add_0072cf50(lua_State* L);
// src: EXE [0x0098d064]
extern const char g_szAdd_0098d064[];
// src: GUESS (confidence: medium) [0x00704ee0]
int l_Call_00704ee0(lua_State* L);
// src: EXE [0x0098d068]
extern const char g_szCall_0098d068[];
// src: GUESS (confidence: medium) [0x00704f20]
int l_CallImmediate_00704f20(lua_State* L);
// src: EXE [0x0098d070]
extern const char g_szCallImmediate_0098d070[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d080]
extern const char g_szCount_0098d080[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d088]
extern const char g_szDispatch_0098d088[];
// src: GUESS (confidence: medium) [0x00717d60]
int l_Remove_00717d60(lua_State* L);
// src: EXE [0x0098d094]
extern const char g_szRemove_0098d094[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098d09c]
extern const char g_szRemoveAll_0098d09c[];

// src: GUESS (confidence: medium) [0x007393e0]
void RegisterMethods_007393e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072cf50, 1);
    lua_setfield(L, -3, g_szAdd_0098d064);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00704ee0, 1);
    lua_setfield(L, -3, g_szCall_0098d068);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704f20, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d070);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d080);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d088);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717d60, 1);
    lua_setfield(L, -3, g_szRemove_0098d094);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d09c);
}
