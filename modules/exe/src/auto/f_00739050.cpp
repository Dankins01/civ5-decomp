#include "LuaApi.h"

// Adds the methods of an event type to a Lua table.

// src: GUESS (confidence: medium) [0x0072cc50]
int l_Add_0072cc50(lua_State* L);
// src: EXE [0x0098ce14]
extern const char g_szAdd_0098ce14[];
// src: GUESS (confidence: medium) [0x00704d40]
int l_Call_00704d40(lua_State* L);
// src: EXE [0x0098ce18]
extern const char g_szCall_0098ce18[];
// src: GUESS (confidence: medium) [0x00704d90]
int LuaDispatch_00704d90(lua_State* L);
// src: EXE [0x0098ce20]
extern const char g_szCallImmediate_0098ce20[];
// src: GUESS (confidence: medium) [0x006e7300]
int l_UpvalueLen_006e7300(lua_State* L);
// src: EXE [0x0098ce30]
extern const char g_szCount_0098ce30[];
// src: GUESS (confidence: medium) [0x006e7960]
int l_Dispatch_00558a90(lua_State* L);
// src: EXE [0x0098ce38]
extern const char g_szDispatch_0098ce38[];
// src: GUESS (confidence: medium) [0x007179a0]
int l_Remove_007179a0(lua_State* L);
// src: EXE [0x0098ce44]
extern const char g_szRemove_0098ce44[];
// src: GUESS (confidence: medium) [0x006ec0e0]
int lClearUpvalueArray_006ec0e0(lua_State* L);
// src: EXE [0x0098ce4c]
extern const char g_szRemoveAll_0098ce4c[];

// src: GUESS (confidence: medium) [0x00739050]
void RegisterMethods_00739050(lua_State* L)
{
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Add_0072cc50, 1);
    lua_setfield(L, -3, g_szAdd_0098ce14);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Call_00704d40, 1);
    lua_setfield(L, -3, g_szCall_0098ce18);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, LuaDispatch_00704d90, 1);
    lua_setfield(L, -3, g_szCallImmediate_0098ce20);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_UpvalueLen_006e7300, 1);
    lua_setfield(L, -3, g_szCount_0098ce30);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Dispatch_00558a90, 1);
    lua_setfield(L, -3, g_szDispatch_0098ce38);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, l_Remove_007179a0, 1);
    lua_setfield(L, -3, g_szRemove_0098ce44);
    lua_pushvalue(L, -1);
    lua_pushcclosure(L, lClearUpvalueArray_006ec0e0, 1);
    lua_setfield(L, -3, g_szRemoveAll_0098ce4c);
}
