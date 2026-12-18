// Reads a record from Lua arguments 1-3: two numbers as shorts, then an int.

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct ShortPairInt_006da960
{
    // src: GUESS (confidence: low)
    short m_sA;
    // src: GUESS (confidence: low)
    short m_sB;
    // src: GUESS (confidence: low)
    int m_iC;
};

// src: GUESS (confidence: low) [0x006da960]
void ReadShortPairInt_006da960(lua_State* L, ShortPairInt_006da960* p)
{
    p->m_sA = (short)lua_tonumber(L, 1);
    p->m_sB = (short)lua_tonumber(L, 2);
    p->m_iC = lua_tointeger(L, 3);
}
