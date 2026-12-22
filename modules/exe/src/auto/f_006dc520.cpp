// c5d-cflags: -/arch:SSE2 -/GL
// Reads a record from the Lua arguments: two ints, a position and two flags.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Position_006dc520 {
    int m_iX;
    int m_iY;
    int m_iZ;
};

// src: GUESS (confidence: low)
struct LuaRecord_006dc520 {
    int m_iA;                      // +0x00
    int m_iB;                      // +0x04
    Position_006dc520 m_kPosition; // +0x08
    bool m_bFlagA;                 // +0x14
    bool m_bFlagB;                 // +0x15
};

// src: GUESS (confidence: low) [0x006dc520]
void ReadLuaRecord_006dc520(lua_State* L, LuaRecord_006dc520* pOut)
{
    pOut->m_iA = lua_tointeger(L, 1);
    pOut->m_iB = lua_tointeger(L, 2);
    Position_006dc520 kPosition;
    kPosition.m_iX = lua_tointeger(L, 3);
    kPosition.m_iY = lua_tointeger(L, 4);
    kPosition.m_iZ = lua_tointeger(L, 5);
    pOut->m_kPosition = kPosition;
    pOut->m_bFlagA = lua_toboolean(L, 6) == 1;
    pOut->m_bFlagB = lua_toboolean(L, 7) == 1;
}
