#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072ef90]
int l_Add_0072ef90(lua_State* L);
// src: EXE [0x0098e940]
extern const char g_szAdd_0098e940[];
// src: GUESS (confidence: medium) [0x00705d00]
int l_Call_00705d00(lua_State* L);
// src: EXE [0x0098e944]
extern const char g_szCall_0098e944[];
// src: GUESS (confidence: medium) [0x00705d40]
int l_CallImmediate_00705d40(lua_State* L);
// src: EXE [0x0098e94c]
extern const char g_szCallImmediate_0098e94c[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098e95c]
extern const char g_szCount_0098e95c[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098e964]
extern const char g_szDispatch_0098e964[];
// src: GUESS (confidence: medium) [0x0071a5b0]
int l_Remove_0071a5b0(lua_State* L);
// src: EXE [0x0098e970]
extern const char g_szRemove_0098e970[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098e978]
extern const char g_szRemoveAll_0098e978[];

// src: GUESS (confidence: medium) [0x0073b860]
void RegisterMethods_0073b860(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072ef90, 1);
    lua_setfield(L, -3, g_szAdd_0098e940);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00705d00, 1);
    lua_setfield(L, -3, g_szCall_0098e944);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_CallImmediate_00705d40, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098e94c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098e95c);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098e964);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_0071a5b0, 1);
    lua_setfield(L, -3, g_szRemove_0098e970);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098e978);
}
