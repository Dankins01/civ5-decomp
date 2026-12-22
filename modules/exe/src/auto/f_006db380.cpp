// Reads two ints, a number and a flag from Lua arguments 1-4 into the record.

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Record_006db380
{
    // src: GUESS (confidence: low)
    float m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    bool m_0c;
};

// src: GUESS (confidence: low) [0x006db380]
void ReadFromLua_006db380(lua_State* L, Record_006db380* r)
{
    r->m_04 = lua_tointeger(L, 1);
    r->m_08 = lua_tointeger(L, 2);
    r->m_00 = (float)lua_tonumber(L, 3);
    r->m_0c = (lua_toboolean(L, 4) == 1);
}
