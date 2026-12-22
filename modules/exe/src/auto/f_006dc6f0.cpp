// c5d-cflags: -/arch:SSE2 -/GL
// Pushes the record that f_006dc690.cpp reads onto the Lua stack.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Position_006dc690 {
    int m_iX;
    int m_iY;
    int m_iZ;
};

// src: GUESS (confidence: low)
struct LuaRecord_006dc690 {
    Position_006dc690 m_kPosition; // +0x00
    unsigned char m_pad0c[0x0c];
    int m_iValue;                  // +0x18
    bool m_bFlag;                  // +0x1c
};

// src: GUESS (confidence: low) [0x006dc6f0]
void PushLuaRecord_006dc6f0(lua_State* L, const LuaRecord_006dc690* pRecord)
{
    Position_006dc690 kPosition = pRecord->m_kPosition;
    lua_pushinteger(L, kPosition.m_iX);
    lua_pushinteger(L, kPosition.m_iY);
    lua_pushinteger(L, kPosition.m_iZ);
    lua_pushboolean(L, pRecord->m_bFlag);
    lua_pushinteger(L, pRecord->m_iValue);
}
