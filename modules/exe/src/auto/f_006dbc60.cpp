// c5d-cflags: -/arch:SSE2 -/GL
// Pushes four floats onto the Lua stack.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct FloatRecord_006dbc60 {
    float m_fA;
    float m_fB;
    float m_fC;
    float m_fD;
};

// src: GUESS (confidence: low) [0x006dbc60]
void PushFloatRecord_006dbc60(lua_State* L, const FloatRecord_006dbc60* pRecord)
{
    lua_pushnumber(L, pRecord->m_fA);
    lua_pushnumber(L, pRecord->m_fB);
    lua_pushnumber(L, pRecord->m_fC);
    lua_pushnumber(L, pRecord->m_fD);
}
