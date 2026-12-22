// c5d-cflags: -/arch:SSE2 -/GL
// Reads a record from the Lua arguments: a position, a flag and an int.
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

// src: GUESS (confidence: low) [0x006dc690]
void ReadLuaRecord_006dc690(lua_State* L, LuaRecord_006dc690* pOut)
{
    Position_006dc690 kPosition;
    kPosition.m_iX = lua_tointeger(L, 1);
    kPosition.m_iY = lua_tointeger(L, 2);
    kPosition.m_iZ = lua_tointeger(L, 3);
    pOut->m_kPosition = kPosition;
    pOut->m_bFlag = lua_toboolean(L, 4) != 0;
    pOut->m_iValue = lua_tointeger(L, 5);
}
