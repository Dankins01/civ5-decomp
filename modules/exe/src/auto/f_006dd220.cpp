// c5d-cflags: -/EHsc -/arch:SSE2 +/arch:SSE
// Makes a reference to a new Lua number.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaRef_006dd220
{
    // src: GUESS (confidence: low) [0x0086ac60]
    LuaRef_006dd220();
    // src: GUESS (confidence: low) [0x0086b2e0]
    void Set(lua_State* L, int iIndex);

    int m_aiData[2];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
struct LuaHost_006dd220
{
    // src: GUESS (confidence: low)
    lua_State* m_pState;
};

// src: GUESS (confidence: low)
struct LuaValue_006dd220
{
    // src: GUESS (confidence: low)
    LuaHost_006dd220* m_pHost;
    // src: GUESS (confidence: low)
    LuaRef_006dd220 m_kRef;

    // src: GUESS (confidence: low) [0x006dd220]
    LuaValue_006dd220(LuaHost_006dd220* pHost, unsigned int uiValue);
};

LuaValue_006dd220::LuaValue_006dd220(LuaHost_006dd220* pHost, unsigned int uiValue)
    : m_pHost(pHost)
{
    lua_State* L = pHost->m_pState;
    if (L)
    {
        lua_checkstack(L, 1);
        lua_pushnumber(L, uiValue);
        m_kRef.Set(L, -1);
        lua_settop(L, -2);
    }
}
