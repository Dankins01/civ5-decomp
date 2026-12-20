#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072f710]
int l_Add_0072f710(lua_State* L);
// src: EXE [0x0098ef08]
extern const char g_szAdd_0098ef08[];
// src: GUESS (confidence: medium) [0x007060f0]
int l_Call_007060f0(lua_State* L);
// src: EXE [0x0098ef0c]
extern const char g_szCall_0098ef0c[];
// src: GUESS (confidence: medium) [0x00706130]
int l_CallImmediate_00706130(lua_State* L);
// src: EXE [0x0098ef14]
extern const char g_szCallImmediate_0098ef14[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ef24]
extern const char g_szCount_0098ef24[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ef2c]
extern const char g_szDispatch_0098ef2c[];
// src: GUESS (confidence: medium) [0x0071af10]
int l_Remove_0071af10(lua_State* L);
// src: EXE [0x0098ef38]
extern const char g_szRemove_0098ef38[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098ef40]
extern const char g_szRemoveAll_0098ef40[];

// src: GUESS (confidence: medium) [0x0073c3f0]
void RegisterMethods_0073c3f0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f710, 1);
    lua_setfield(L, -3, g_szAdd_0098ef08);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_007060f0, 1);
    lua_setfield(L, -3, g_szCall_0098ef0c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00706130, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ef14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ef24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ef2c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071af10, 1);
    lua_setfield(L, -3, g_szRemove_0098ef38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ef40);
}
