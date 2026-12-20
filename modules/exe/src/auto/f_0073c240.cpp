#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072f650]
int l_Add_0072f650(lua_State* L);
// src: EXE [0x0098ee74]
extern const char g_szAdd_0098ee74[];
// src: GUESS (confidence: medium) [0x00706070]
int l_Call_00706070(lua_State* L);
// src: EXE [0x0098ee78]
extern const char g_szCall_0098ee78[];
// src: GUESS (confidence: medium) [0x007060b0]
int l_CallImmediate_007060b0(lua_State* L);
// src: EXE [0x0098ee80]
extern const char g_szCallImmediate_0098ee80[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ee90]
extern const char g_szCount_0098ee90[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ee98]
extern const char g_szDispatch_0098ee98[];
// src: GUESS (confidence: medium) [0x0071ae20]
int l_Remove_0071ae20(lua_State* L);
// src: EXE [0x0098eea4]
extern const char g_szRemove_0098eea4[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098eeac]
extern const char g_szRemoveAll_0098eeac[];

// src: GUESS (confidence: medium) [0x0073c240]
void RegisterMethods_0073c240(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072f650, 1);
    lua_setfield(L, -3, g_szAdd_0098ee74);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00706070, 1);
    lua_setfield(L, -3, g_szCall_0098ee78);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_007060b0, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ee80);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ee90);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ee98);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071ae20, 1);
    lua_setfield(L, -3, g_szRemove_0098eea4);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098eeac);
}
