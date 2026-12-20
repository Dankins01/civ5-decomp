#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072f350]
int l_Add_0072f350(lua_State* L);
// src: EXE [0x0098ec24]
extern const char g_szAdd_0098ec24[];
// src: GUESS (confidence: medium) [0x00705ea0]
int l_Call_00705ea0(lua_State* L);
// src: EXE [0x0098ec28]
extern const char g_szCall_0098ec28[];
// src: GUESS (confidence: medium) [0x00705ee0]
int l_CallImmediate_00705ee0(lua_State* L);
// src: EXE [0x0098ec30]
extern const char g_szCallImmediate_0098ec30[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ec40]
extern const char g_szCount_0098ec40[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ec48]
extern const char g_szDispatch_0098ec48[];
// src: GUESS (confidence: medium) [0x0071aa60]
int l_Remove_0071aa60(lua_State* L);
// src: EXE [0x0098ec54]
extern const char g_szRemove_0098ec54[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098ec5c]
extern const char g_szRemoveAll_0098ec5c[];

// src: GUESS (confidence: medium) [0x0073bc90]
void RegisterMethods_0073bc90(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f350, 1);
    lua_setfield(L, -3, g_szAdd_0098ec24);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705ea0, 1);
    lua_setfield(L, -3, g_szCall_0098ec28);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705ee0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ec30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ec40);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ec48);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071aa60, 1);
    lua_setfield(L, -3, g_szRemove_0098ec54);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ec5c);
}
