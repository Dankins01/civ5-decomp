// Reads three numbers (as ints) and a flag from Lua arguments 1-4 into the record.

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Record_006dc740
{
    // src: GUESS (confidence: low)
    int m_00;
    // src: GUESS (confidence: low)
    int m_04;
    // src: GUESS (confidence: low)
    int m_08;
    // src: GUESS (confidence: low)
    int m_0c;
    // src: GUESS (confidence: low)
    int m_10;
    // src: GUESS (confidence: low)
    int m_14;
    // src: GUESS (confidence: low)
    bool m_18;
};

// src: GUESS (confidence: low) [0x006dc740]
void ReadFromLua_006dc740(lua_State* L, Record_006dc740* r)
{
    r->m_04 = (int)lua_tonumber(L, 1);
    r->m_00 = (int)lua_tonumber(L, 2);
    r->m_14 = (int)lua_tonumber(L, 3);
    r->m_18 = lua_toboolean(L, 4) != 0;
}
