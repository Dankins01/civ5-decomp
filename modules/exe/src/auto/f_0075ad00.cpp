// Lua: returns what the engine's object finds for argument 1.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct Finder_0075ad00
{
    // src: GUESS (confidence: low) [0x00669300]
    int Find(int iValue);
};

// src: GUESS (confidence: low)
struct Engine_0075ad00
{
    char m_pad00[0xd0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    Finder_0075ad00* m_pFinder;
};

// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075ad00* g_pEngine_0075ad00;

// src: GUESS (confidence: low) [0x0075ad00]
int Lua_Find_0075ad00(lua_State* L)
{
    int iValue = luaL_checkinteger(L, 1);
    Finder_0075ad00* pFinder = g_pEngine_0075ad00->m_pFinder;
    lua_pushinteger(L, pFinder->Find(iValue));
    return 1;
}
