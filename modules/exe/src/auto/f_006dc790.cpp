// c5d-cflags: -/arch:SSE2 -/GL
// Pushes a record onto the Lua stack: two coordinates, a value and a flag.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct LuaRecord_006dc790 {
    int m_iB;      // +0x00
    int m_iA;      // +0x04
    unsigned char m_pad08[0x14 - 0x08];
    int m_iValue;  // +0x14
    bool m_bFlag;  // +0x18
};

// src: GUESS (confidence: low) [0x006dc790]
void PushLuaRecord_006dc790(lua_State* L, const LuaRecord_006dc790* pRecord)
{
    lua_pushnumber(L, pRecord->m_iA);
    lua_pushnumber(L, pRecord->m_iB);
    lua_pushnumber(L, pRecord->m_iValue);
    lua_pushboolean(L, pRecord->m_bFlag);
}
