#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072d010]
int l_Add_0072d010(lua_State* L);
// src: EXE [0x0098d0f8]
extern const char g_szAdd_0098d0f8[];
// src: GUESS (confidence: medium) [0x00704f60]
int l_Call_00704f60(lua_State* L);
// src: EXE [0x0098d0fc]
extern const char g_szCall_0098d0fc[];
// src: GUESS (confidence: medium) [0x00704fa0]
int l_CallImmediate_00704fa0(lua_State* L);
// src: EXE [0x0098d104]
extern const char g_szCallImmediate_0098d104[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098d114]
extern const char g_szCount_0098d114[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098d11c]
extern const char g_szDispatch_0098d11c[];
// src: GUESS (confidence: medium) [0x00717e50]
int l_Remove_00717e50(lua_State* L);
// src: EXE [0x0098d128]
extern const char g_szRemove_0098d128[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098d130]
extern const char g_szRemoveAll_0098d130[];

// src: GUESS (confidence: medium) [0x00739590]
void RegisterMethods_00739590(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072d010, 1);
    lua_setfield(L, -3, g_szAdd_0098d0f8);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00704f60, 1);
    lua_setfield(L, -3, g_szCall_0098d0fc);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704fa0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098d104);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098d114);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098d11c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_00717e50, 1);
    lua_setfield(L, -3, g_szRemove_0098d128);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098d130);
}
