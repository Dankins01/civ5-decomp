// Fills a new trace record from Lua arguments 1-4 (the first goes in its last field).

#include "LuaApi.h"

// src: GUESS (confidence: low) [0x005e1780]
void* AllocTrace_005e1780();

// src: GUESS (confidence: low)
struct TraceRect_006e07b0
{
    // src: GUESS (confidence: low)
    int m_iB;
    // src: GUESS (confidence: low)
    int m_iC;
    // src: GUESS (confidence: low)
    int m_iD;
    // src: GUESS (confidence: low)
    int m_iA;
};

// src: GUESS (confidence: low) [0x006e07b0]
void ReadTraceRect_006e07b0(lua_State* L)
{
    TraceRect_006e07b0* p = (TraceRect_006e07b0*)AllocTrace_005e1780();
    p->m_iA = lua_tointeger(L, 1);
    p->m_iB = lua_tointeger(L, 2);
    p->m_iC = lua_tointeger(L, 3);
    p->m_iD = lua_tointeger(L, 4);
}
