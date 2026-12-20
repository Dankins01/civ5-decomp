#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072dc10]
int l_Add_0072dc10(lua_State* L);
// src: EXE [0x0098da38]
extern const char g_szAdd_0098da38[];
// src: GUESS (confidence: medium) [0x007054f0]
int l_Call_007054f0(lua_State* L);
// src: EXE [0x0098da3c]
extern const char g_szCall_0098da3c[];
// src: GUESS (confidence: medium) [0x00705550]
int l_CallImmediate_00705550(lua_State* L);
// src: EXE [0x0098da44]
extern const char g_szCallImmediate_0098da44[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098da54]
extern const char g_szCount_0098da54[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098da5c]
extern const char g_szDispatch_0098da5c[];
// src: GUESS (confidence: medium) [0x00718d50]
int l_Remove_00718d50(lua_State* L);
// src: EXE [0x0098da68]
extern const char g_szRemove_0098da68[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098da70]
extern const char g_szRemoveAll_0098da70[];

// src: GUESS (confidence: medium) [0x0073a4e0]
void RegisterMethods_0073a4e0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072dc10, 1);
    lua_setfield(L, -3, g_szAdd_0098da38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007054f0, 1);
    lua_setfield(L, -3, g_szCall_0098da3c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705550, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098da44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098da54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098da5c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00718d50, 1);
    lua_setfield(L, -3, g_szRemove_0098da68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098da70);
}
