// Lua: returns whether the engine's list has the string in argument 1.
#include "LuaApi.h"

// src: GUESS (confidence: low)
struct List_0075b360
{
    // src: GUESS (confidence: low) [0x004b8320]
    bool Has(const char* szName);
};

// src: GUESS (confidence: low)
struct Engine_0075b360
{
    char m_pad00[0x9c0];  // src: GUESS (confidence: low)
    // src: GUESS (confidence: low)
    List_0075b360 m_kList;
};

// src: GUESS (confidence: low) [0x00b49338]
extern Engine_0075b360* g_pEngine_0075b360;

// src: GUESS (confidence: low) [0x0075b360]
int Lua_Has_0075b360(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    List_0075b360* pList = &g_pEngine_0075b360->m_kList;
    lua_pushboolean(L, pList->Has(szName));
    return 1;
}
