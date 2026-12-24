// Gives Lua the metatable of an exposed type. The two versions differ in how the type's name is kept.
#include "LuaApi.h"

// src: GUESS (confidence: low) [0x00674bf0]
int l_ToString_00674bf0(lua_State* L);
// src: GUESS (confidence: medium) [0x00674d00]
int l_Equals_00674d00(lua_State* L);
// src: GUESS (confidence: low) [0x00674dc0]
int l_IndexExposedMembers_00674dc0(lua_State* L);
// src: GUESS (confidence: low) [0x00675930]
void EnsureExposedTypes_00675930(lua_State* L);

// "__index"; the game has this text twice, and this is the copy used here.
// src: EXE [0x00970d88]
extern const char g_szIndex_00970d88[];

// The description of a type that is exposed to Lua (name kept by pointer).
// src: GUESS (confidence: medium)
class ExposedType_0068ddd0
{
public:
    // Makes the type's metatable and stores it under the type's name in the table on top of the stack.
    // src: GUESS (confidence: medium) [0x0068ddd0]
    void ExposeType(lua_State* L);

    const char* m_szName;                     // src: GUESS (confidence: medium)
    int m_ai004[0x151];                       // src: GUESS (confidence: low)
    void (*m_pfnPushBaseType)(lua_State* L);  // src: GUESS (confidence: medium)
};
// The description of a type that is exposed to Lua (name kept as an array).
// src: GUESS (confidence: medium)
class ExposedType_00691090
{
public:
    // Makes the type's metatable and stores it under the type's name in the table on top of the stack.
    // src: GUESS (confidence: medium) [0x00691090]
    void ExposeType(lua_State* L);

    int m_i000;                               // src: GUESS (confidence: low)
    char m_szName[0x548];                     // src: GUESS (confidence: medium)
    void (*m_pfnPushBaseType)(lua_State* L);  // src: GUESS (confidence: medium)
};

void ExposedType_0068ddd0::ExposeType(lua_State* L)
{
    lua_createtable(L, 0, 0);
    lua_pushstring(L, m_szName);
    lua_setfield(L, -2, "CTypeName");
    lua_pushcclosure(L, l_ToString_00674bf0, 0);
    lua_setfield(L, -2, "__tostring");
    lua_pushcclosure(L, l_Equals_00674d00, 0);
    lua_setfield(L, -2, "__eq");
    lua_pushcclosure(L, l_IndexExposedMembers_00674dc0, 0);
    lua_setfield(L, -2, g_szIndex_00970d88);
    if (m_pfnPushBaseType)
    {
        m_pfnPushBaseType(L);
        lua_setfield(L, -2, "BaseType");
    }
    EnsureExposedTypes_00675930(L);
    lua_rawgeti(L, -1, 1);
    if (lua_type(L, -1) == LUA_TTABLE)
        lua_setmetatable(L, -3);
    else
        lua_settop(L, -2);
    lua_pushvalue(L, -2);
    lua_setfield(L, -2, m_szName);
    lua_settop(L, -2);
}

void ExposedType_00691090::ExposeType(lua_State* L)
{
    lua_createtable(L, 0, 0);
    lua_pushstring(L, m_szName);
    lua_setfield(L, -2, "CTypeName");
    lua_pushcclosure(L, l_ToString_00674bf0, 0);
    lua_setfield(L, -2, "__tostring");
    lua_pushcclosure(L, l_Equals_00674d00, 0);
    lua_setfield(L, -2, "__eq");
    lua_pushcclosure(L, l_IndexExposedMembers_00674dc0, 0);
    lua_setfield(L, -2, g_szIndex_00970d88);
    if (m_pfnPushBaseType)
    {
        m_pfnPushBaseType(L);
        lua_setfield(L, -2, "BaseType");
    }
    EnsureExposedTypes_00675930(L);
    lua_rawgeti(L, -1, 1);
    if (lua_type(L, -1) == LUA_TTABLE)
        lua_setmetatable(L, -3);
    else
        lua_settop(L, -2);
    lua_pushvalue(L, -2);
    lua_setfield(L, -2, m_szName);
    lua_settop(L, -2);
}
