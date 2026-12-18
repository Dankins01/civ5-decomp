// c5d-cflags: -/arch:SSE2 +/arch:SSE -/GL
// Pushes a record to Lua: its 2D position, then its value as a number.

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Vec2_0075d240
{
    // src: GUESS (confidence: low)
    float x;
    // src: GUESS (confidence: low)
    float y;
};

// src: GUESS (confidence: low) [0x006da770]
void PushVec2_0075d240(lua_State* L, const Vec2_0075d240* pVec);

// src: GUESS (confidence: low)
struct Record_006dc010
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vec2_0075d240 m_kPos;
    // src: GUESS (confidence: low)
    float m_fValue;
};

// src: GUESS (confidence: low) [0x006dc010]
void PushRecord_006dc010(lua_State* L, const Record_006dc010* pRecord)
{
    PushVec2_0075d240(L, &pRecord->m_kPos);
    lua_pushnumber(L, pRecord->m_fValue);
}
