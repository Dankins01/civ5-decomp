#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072dcd0]
int l_Add_0072dcd0(lua_State* L);
// src: EXE [0x0098dacc]
extern const char g_szAdd_0098dacc[];
// src: GUESS (confidence: medium) [0x007055b0]
int l_Call_007055b0(lua_State* L);
// src: EXE [0x0098dad0]
extern const char g_szCall_0098dad0[];
// src: GUESS (confidence: medium) [0x007055f0]
int l_CallImmediate_007055f0(lua_State* L);
// src: EXE [0x0098dad8]
extern const char g_szCallImmediate_0098dad8[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098dae8]
extern const char g_szCount_0098dae8[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098daf0]
extern const char g_szDispatch_0098daf0[];
// src: GUESS (confidence: medium) [0x00718e40]
int l_Remove_00718e40(lua_State* L);
// src: EXE [0x0098dafc]
extern const char g_szRemove_0098dafc[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098db04]
extern const char g_szRemoveAll_0098db04[];

// src: GUESS (confidence: medium) [0x0073a690]
void RegisterMethods_0073a690(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072dcd0, 1);
    lua_setfield(L, -3, g_szAdd_0098dacc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007055b0, 1);
    lua_setfield(L, -3, g_szCall_0098dad0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007055f0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098dad8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098dae8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098daf0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718e40, 1);
    lua_setfield(L, -3, g_szRemove_0098dafc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098db04);
}
