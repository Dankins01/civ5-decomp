// Reads six numbers (as ints) from Lua arguments 1-6 into the record.

#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Record_006dc890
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
    int m_18;
    // src: GUESS (confidence: low)
    int m_1c;
    // src: GUESS (confidence: low)
    int m_20;
    // src: GUESS (confidence: low)
    int m_24;
    // src: GUESS (confidence: low)
    int m_28;
    // src: GUESS (confidence: low)
    int m_2c;
};

// src: GUESS (confidence: low) [0x006dc890]
void ReadFromLua_006dc890(lua_State* L, Record_006dc890* r)
{
    r->m_04 = (int)lua_tonumber(L, 1);
    r->m_00 = (int)lua_tonumber(L, 2);
    r->m_14 = (int)lua_tonumber(L, 3);
    r->m_1c = (int)lua_tonumber(L, 4);
    r->m_18 = (int)lua_tonumber(L, 5);
    r->m_2c = (int)lua_tonumber(L, 6);
}
