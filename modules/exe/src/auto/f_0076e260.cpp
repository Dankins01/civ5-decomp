#include "LuaApi.h"

// src: GUESS (confidence: low)
int LuaEventCall_006e4350(lua_State* L);

// src: EXE [0x0099d078]
extern const char g_szMode_0099d078[];

// src: EXE [0x0099d080]
extern const char g_szV_0099d080[];

// Returns the event object for the key at index 2, creating it once per key
// (weak-valued cache in upvalue 1) and storing it in the table at index 1.
// src: GUESS (confidence: low) [0x0076e260]
int GetLuaEvent_0076e260(lua_State* L)
{
    lua_pushvalue(L, 2);
    lua_rawget(L, lua_upvalueindex(1));
    if (lua_type(L, -1) == 0)
    {
        lua_settop(L, -2);
        lua_createtable(L, 0, 0);
        lua_createtable(L, 1, 0);
        lua_pushstring(L, g_szMode_0099d078);
        lua_pushstring(L, g_szV_0099d080);
        lua_rawset(L, -3);
        lua_setmetatable(L, -2);
        lua_pushvalue(L, 2);
        lua_pushvalue(L, -2);
        lua_rawset(L, lua_upvalueindex(1));
    }
    lua_pushcclosure(L, LuaEventCall_006e4350, 1);
    lua_call(L, 0, 1);
    lua_pushvalue(L, 2);
    lua_pushvalue(L, -2);
    lua_rawset(L, 1);
    return 1;
}
