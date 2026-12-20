#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072da90]
int l_Add_0072da90(lua_State* L);
// src: EXE [0x0098d910]
extern const char g_szAdd_0098d910[];
// src: GUESS (confidence: medium) [0x007053f0]
int l_Call_007053f0(lua_State* L);
// src: EXE [0x0098d914]
extern const char g_szCall_0098d914[];
// src: GUESS (confidence: medium) [0x00705430]
int l_CallImmediate_00705430(lua_State* L);
// src: EXE [0x0098d91c]
extern const char g_szCallImmediate_0098d91c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d92c]
extern const char g_szCount_0098d92c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d934]
extern const char g_szDispatch_0098d934[];
// src: GUESS (confidence: medium) [0x00718b70]
int l_Remove_00718b70(lua_State* L);
// src: EXE [0x0098d940]
extern const char g_szRemove_0098d940[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098d948]
extern const char g_szRemoveAll_0098d948[];

// src: GUESS (confidence: medium) [0x0073a180]
void RegisterMethods_0073a180(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072da90, 1);
    lua_setfield(L, -3, g_szAdd_0098d910);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007053f0, 1);
    lua_setfield(L, -3, g_szCall_0098d914);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705430, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d91c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d92c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d934);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718b70, 1);
    lua_setfield(L, -3, g_szRemove_0098d940);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d948);
}
