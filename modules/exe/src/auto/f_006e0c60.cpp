// c5d-cflags: -/EHsc
// Makes a reference to a new Lua value.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaRef_006e0c60
{
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaRef_006e0c60();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);

    int m_aiData[2];  // src: GUESS (confidence: low)
};

struct LuaHost_006e0c60;  // src: GUESS (confidence: low)

// src: GUESS (confidence: low)
struct LuaValue_006e0c60
{
    // src: GUESS (confidence: low)
    LuaHost_006e0c60* m_pHost;
    // src: GUESS (confidence: low)
    LuaRef_006e0c60 m_kRef;

    // src: GUESS (confidence: low)
    LuaValue_006e0c60(LuaHost_006e0c60* pHost, int value);
};

// src: GUESS (confidence: low)
struct LuaHost_006e0c60
{
    // src: GUESS (confidence: low)
    lua_State* m_pState;

    // src: GUESS (confidence: low) [0x006e0c60]
    LuaValue_006e0c60 MakeValue(int value);
};

inline LuaValue_006e0c60::LuaValue_006e0c60(LuaHost_006e0c60* pHost, int value)
    : m_pHost(pHost)
{
    lua_State* L = pHost->m_pState;
    if (L)
    {
        lua_checkstack(L, 1);
        lua_pushinteger(L, value);
        m_kRef.Set(L, -1);
        lua_settop(L, -2);
    }
}

LuaValue_006e0c60 LuaHost_006e0c60::MakeValue(int value)
{
    return LuaValue_006e0c60(this, value);
}
