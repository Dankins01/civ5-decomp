// Reads a position from the Lua stack: a 2D vector at argument 1, then an optional number at
// argument 2 for the third value (1 when it is left out).

// src: GUESS (confidence: low)
struct lua_State;

// src: LIB [0x0088952e]
extern "C" int __cdecl lua_gettop(lua_State* L);
// src: LIB [0x00889552]
extern "C" double __cdecl lua_tonumber(lua_State* L, int idx);

// src: GUESS (confidence: low)
struct Vec2_006da710
{
    float x;
    float y;
};

// src: GUESS (confidence: medium) [0x006da710]
void LuaReadVec2_006da710(lua_State* L, int idx, Vec2_006da710* pOut);

// src: GUESS (confidence: low)
struct Record_006dbfc0
{
    // src: GUESS (confidence: low)
    int m_i00;
    // src: GUESS (confidence: low)
    Vec2_006da710 m_kPos;
    // src: GUESS (confidence: low)
    float m_fZ;
};

// src: GUESS (confidence: low) [0x006dbfc0]
void ReadLuaPosition_006dbfc0(lua_State* L, Record_006dbfc0* pRecord)
{
    LuaReadVec2_006da710(L, 1, &pRecord->m_kPos);
    if (lua_gettop(L) > 1)
        pRecord->m_fZ = (float)lua_tonumber(L, 2);
    else
        pRecord->m_fZ = 1.0f;
}
