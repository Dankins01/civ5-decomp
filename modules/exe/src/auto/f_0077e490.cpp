// c5d-cflags: -/EHsc
// Makes a reference to a new Lua value.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaRef_0077e490
{
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaRef_0077e490();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);

    int m_aiData[2];  // src: GUESS (confidence: low)
};

struct LuaHost_0077e490;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct LuaValue_0077e490
{
    // src: GUESS (confidence: low)
    LuaHost_0077e490* m_pHost;
    // src: GUESS (confidence: low)
    LuaRef_0077e490 m_kRef;

    // src: GUESS (confidence: low)
    LuaValue_0077e490(LuaHost_0077e490* pHost, const char* value);
};

// src: GUESS (confidence: low)
struct LuaHost_0077e490
{
    // src: GUESS (confidence: low)
    lua_State* m_pState;

    // src: GUESS (confidence: low) [0x0077e490]
    LuaValue_0077e490 MakeValue(const char* value);
};

inline LuaValue_0077e490::LuaValue_0077e490(LuaHost_0077e490* pHost, const char* value)
    : m_pHost(pHost)
{
    lua_State* L = pHost->m_pState;
    if (L)
    {
        lua_checkstack(L, 1);
        lua_pushstring(L, value);
        m_kRef.Set(L, -1);
        lua_settop(L, -2);
    }
}

LuaValue_0077e490 LuaHost_0077e490::MakeValue(const char* value)
{
    return LuaValue_0077e490(this, value);
}
