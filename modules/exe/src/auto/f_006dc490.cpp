// c5d-cflags: -/arch:SSE2 -/GL
// Reads a record from the Lua arguments: a position on the ground (height 0) and two ints.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Position_006dc490 {
    int m_iX;
    int m_iY;
    int m_iZ;
};

// src: GUESS (confidence: low)
struct LuaRecord_006dc490 {
    int m_iB;                      // +0x00
    int m_iA;                      // +0x04
    unsigned char m_pad08[0x0c];
    Position_006dc490 m_kPosition; // +0x14
};

// src: GUESS (confidence: low) [0x006dc490]
void ReadLuaRecord_006dc490(lua_State* L, LuaRecord_006dc490* pOut)
{
    Position_006dc490 kPosition;
    kPosition.m_iZ = 0;
    kPosition.m_iX = lua_tointeger(L, 1);
    kPosition.m_iY = lua_tointeger(L, 2);
    pOut->m_kPosition = kPosition;
    pOut->m_iA = lua_tointeger(L, 3);
    pOut->m_iB = lua_tointeger(L, 4);
}
