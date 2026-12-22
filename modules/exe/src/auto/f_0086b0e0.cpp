#include "LuaApi.h"

// src: LIB (Lua 5.1)
extern "C" int lua_getmetatable(lua_State* L, int objindex);

// "__mode". Named, because the exe holds that text more than once.
// src: GUESS (confidence: low) [0x009cde5c]
extern const char g_szMode_0086b0e0[];

// Declared the same way in f_0086b090.cpp.
// src: GUESS (confidence: low)
struct LuaRef_009052f0
{
    lua_State* m_pkLuaState;  // src: GUESS (confidence: low)
    int m_iRef;               // src: GUESS (confidence: low)

    // src: GUESS (confidence: low) [0x009052f0]
    bool PushTable() const;
    // src: GUESS (confidence: low) [0x0086b0e0]
    void SetTableMode(const char* pszMode) const;
};

// Makes the table weak: sets __mode in its metatable, adding a metatable when it has none.
void LuaRef_009052f0::SetTableMode(const char* pszMode) const
{
    if (PushTable())
    {
        lua_State* L = m_pkLuaState;
        lua_checkstack(L, 3);
        if (!lua_getmetatable(L, -1))
        {
            lua_createtable(L, 0, 1);
            lua_pushvalue(L, -1);
            lua_setmetatable(L, -3);
        }
        lua_pushstring(L, pszMode);
        lua_setfield(L, -2, g_szMode_0086b0e0);
        lua_settop(L, -3);
    }
}
