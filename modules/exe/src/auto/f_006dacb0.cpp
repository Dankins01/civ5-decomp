// Reads two numbers (as shorts) and two ints from Lua arguments 1-4 into the record.

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Record_006dacb0
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    short m_04;
    // src: GUESS (confidence: low)
    short m_06;
    // src: GUESS (confidence: low)
    char m_08;
    // src: GUESS (confidence: low)
    char m_09;
};

// src: GUESS (confidence: low) [0x006dacb0]
void ReadFromLua_006dacb0(lua_State* L, Record_006dacb0* r)
{
    r->m_04 = (short)lua_tonumber(L, 1);
    r->m_06 = (short)lua_tonumber(L, 2);
    r->m_00 = lua_tointeger(L, 3);
    r->m_08 = (char)lua_tointeger(L, 4);
}
