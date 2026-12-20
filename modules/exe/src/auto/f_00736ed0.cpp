#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072aa90]
int l_Add_0072aa90(lua_State* L);
// src: EXE [0x0098b410]
extern const char g_szAdd_0098b410[];
// src: GUESS (confidence: medium) [0x00703c90]
int l_Call_00703c90(lua_State* L);
// src: EXE [0x0098b414]
extern const char g_szCall_0098b414[];
// src: GUESS (confidence: medium) [0x00703cd0]
int l_CallImmediate_00703cd0(lua_State* L);
// src: EXE [0x0098b41c]
extern const char g_szCallImmediate_0098b41c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098b42c]
extern const char g_szCount_0098b42c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098b434]
extern const char g_szDispatch_0098b434[];
// src: GUESS (confidence: medium) [0x00714f70]
int l_Remove_00714f70(lua_State* L);
// src: EXE [0x0098b440]
extern const char g_szRemove_0098b440[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098b448]
extern const char g_szRemoveAll_0098b448[];

// src: GUESS (confidence: medium) [0x00736ed0]
void RegisterMethods_00736ed0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072aa90, 1);
    lua_setfield(L, -3, g_szAdd_0098b410);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00703c90, 1);
    lua_setfield(L, -3, g_szCall_0098b414);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00703cd0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098b41c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098b42c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098b434);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00714f70, 1);
    lua_setfield(L, -3, g_szRemove_0098b440);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098b448);
}
