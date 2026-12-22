#include "LuaApi.h"

// src: GUESS (confidence: low) [0x0086a120]
void LogError(const char* pszFormat, ...);

// This copy of the "takes no arguments" message is a second one; the one at 0x009a5d18 is mapped
// elsewhere.
// src: GUESS (confidence: low) [0x009702ec]
extern const char g_szTakesNoArgs_009702ec[];

// The engine owner (as in f_0076c1c0.cpp), seen here only for its option bits at +0x942.
// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0x942];
    // src: GUESS (confidence: low)
    unsigned char m_bSystemBuildYield : 1;  // +0x942 bit 0
    unsigned char m_bits1 : 7;
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// Lua: SystemBuildYield() says whether the engine builds yields; true when there is no engine.
// src: GUESS (confidence: low) [0x00676230]
int SystemBuildYield_00676230(lua_State* L)
{
    if (lua_gettop(L) == 0)
    {
        bool bResult = g_pEngineOwner_0076c1c0 ? g_pEngineOwner_0076c1c0->m_bSystemBuildYield : true;
        lua_pushboolean(L, bResult);
        return 1;
    }
    LogError(g_szTakesNoArgs_009702ec, "SystemBuildYield", lua_gettop(L));
    return 0;
}
