// c5d-cflags: -/arch:SSE2
// Pushes the record that f_006dc2a0.cpp reads onto the Lua stack.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaRecord_006dc2a0 {
    int m_iB;              // +0x00
    int m_iA;              // +0x04
    unsigned char m_pad08[0x20 - 0x08];
    bool m_bC;             // +0x20
    bool m_bD;             // +0x21
    float m_fE;            // +0x24
};

// src: GUESS (confidence: low) [0x006dc2f0]
void PushLuaRecord_006dc2f0(lua_State* L, const LuaRecord_006dc2a0* pRecord)
{
    lua_pushinteger(L, pRecord->m_iA);
    lua_pushinteger(L, pRecord->m_iB);
    lua_pushboolean(L, pRecord->m_bC);
    lua_pushboolean(L, pRecord->m_bD);
    lua_pushnumber(L, pRecord->m_fE);
}
