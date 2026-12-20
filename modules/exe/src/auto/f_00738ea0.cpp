#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072cb90]
int l_Add_0072cb90(lua_State* L);
// src: EXE [0x0098cd80]
extern const char g_szAdd_0098cd80[];
// src: GUESS (confidence: medium) [0x00704cc0]
int l_Call_00704cc0(lua_State* L);
// src: EXE [0x0098cd84]
extern const char g_szCall_0098cd84[];
// src: GUESS (confidence: medium) [0x00704d00]
int l_CallImmediate_00704d00(lua_State* L);
// src: EXE [0x0098cd8c]
extern const char g_szCallImmediate_0098cd8c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098cd9c]
extern const char g_szCount_0098cd9c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098cda4]
extern const char g_szDispatch_0098cda4[];
// src: GUESS (confidence: medium) [0x007178b0]
int l_Remove_007178b0(lua_State* L);
// src: EXE [0x0098cdb0]
extern const char g_szRemove_0098cdb0[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098cdb8]
extern const char g_szRemoveAll_0098cdb8[];

// src: GUESS (confidence: medium) [0x00738ea0]
void RegisterMethods_00738ea0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072cb90, 1);
    lua_setfield(L, -3, g_szAdd_0098cd80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00704cc0, 1);
    lua_setfield(L, -3, g_szCall_0098cd84);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00704d00, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098cd8c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098cd9c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098cda4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007178b0, 1);
    lua_setfield(L, -3, g_szRemove_0098cdb0);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098cdb8);
}
