// c5d-cflags: -/GL -/EHsc +/GS-
// Tells Lua whether a mod has saved values in the user's folder.
#include "LuaApi.h"
#include "Database/Connection.h"

// src: GUESS (confidence: low)
class ModsDatabase_00408170
{
public:
    // src: GUESS (confidence: low) [0x00408170]
    bool OpenUserData(const char* szName, int iVersion, Database::Connection& kDatabase, bool bMustExist);
};
// src: GUESS (confidence: low)
struct EngineOwner_00766840
{
    char m_ac000[0xabc];            // src: GUESS (confidence: low)
    ModsDatabase_00408170 m_kMods;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_00766840* g_pEngineOwner_00766840;

// src: GUESS (confidence: low) [0x00766840]
int Lua_Func_00766840(lua_State* L)
{
    const char* szName = luaL_checklstring(L, 1, 0);
    int iVersion = luaL_checkinteger(L, 2);
    Database::Connection kDatabase;
    ModsDatabase_00408170* pMods = &g_pEngineOwner_00766840->m_kMods;
    if (pMods->OpenUserData(szName, iVersion, kDatabase, true))
        lua_pushboolean(L, 1);
    else
        lua_pushboolean(L, 0);
    return 1;
}
