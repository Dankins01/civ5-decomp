// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE
// Pushes the fields of a record to Lua as seven values: two numbers, two strings, three numbers.

struct lua_State;
extern "C" void __cdecl lua_pushnumber(lua_State* L, double n);
extern "C" void __cdecl lua_pushstring(lua_State* L, const char* s);

// src: GUESS (confidence: low)
struct Record_006db600
{
    int m_i00;                      // +0x000
    // src: GUESS (confidence: low)
    int m_i04;                      // +0x004
    // src: GUESS (confidence: low)
    int m_i08;                      // +0x008
    // src: GUESS (confidence: low)
    char m_szText[0x400];           // +0x00c
    // src: GUESS (confidence: low)
    char m_szName[0x100];           // +0x40c
    // src: GUESS (confidence: low)
    int m_i50c;                     // +0x50c
    // src: GUESS (confidence: low)
    int m_i510;                     // +0x510
    // src: GUESS (confidence: low)
    int m_i514;                     // +0x514
};

// src: GUESS (confidence: low) [0x006db600]
void PushRecord_006db600(lua_State* L, const Record_006db600& kRecord)
{
    lua_pushnumber(L, kRecord.m_i04);
    lua_pushnumber(L, kRecord.m_i08);
    lua_pushstring(L, kRecord.m_szText);
    lua_pushstring(L, kRecord.m_szName);
    lua_pushnumber(L, kRecord.m_i50c);
    lua_pushnumber(L, kRecord.m_i510);
    lua_pushnumber(L, kRecord.m_i514);
}
