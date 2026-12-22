// c5d-cflags: -/arch:SSE2 -/GL
// Pushes two shorts and an int onto the Lua stack.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Record_006da9a0 {
    short m_sA;
    short m_sB;
    int m_iC;
};

// src: GUESS (confidence: low) [0x006da9a0]
void PushRecord_006da9a0(lua_State* L, const Record_006da9a0* pRecord)
{
    lua_pushnumber(L, pRecord->m_sA);
    lua_pushnumber(L, pRecord->m_sB);
    lua_pushnumber(L, pRecord->m_iC);
}
