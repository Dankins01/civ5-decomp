#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072f4d0]
int l_Add_0072f4d0(lua_State* L);
// src: EXE [0x0098ed4c]
extern const char g_szAdd_0098ed4c[];
// src: GUESS (confidence: medium) [0x00705f70]
int l_Call_00705f70(lua_State* L);
// src: EXE [0x0098ed50]
extern const char g_szCall_0098ed50[];
// src: GUESS (confidence: medium) [0x00705fb0]
int l_CallImmediate_00705fb0(lua_State* L);
// src: EXE [0x0098ed58]
extern const char g_szCallImmediate_0098ed58[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ed68]
extern const char g_szCount_0098ed68[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ed70]
extern const char g_szDispatch_0098ed70[];
// src: GUESS (confidence: medium) [0x0071ac40]
int l_Remove_0071ac40(lua_State* L);
// src: EXE [0x0098ed7c]
extern const char g_szRemove_0098ed7c[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098ed84]
extern const char g_szRemoveAll_0098ed84[];

// src: GUESS (confidence: medium) [0x0073bee0]
void RegisterMethods_0073bee0(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f4d0, 1);
    lua_setfield(L, -3, g_szAdd_0098ed4c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705f70, 1);
    lua_setfield(L, -3, g_szCall_0098ed50);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705fb0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ed58);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ed68);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ed70);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ac40, 1);
    lua_setfield(L, -3, g_szRemove_0098ed7c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ed84);
}
