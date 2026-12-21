// c5d-cflags: -/EHsc -/GL
// Lua: stores a mod-system setting (name, value) in the mods database.
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct EngineOwner_0076c1c0
{
    char m_pad0000[0xaf8];
    // src: GUESS (confidence: low)
    Database::Connection m_kModsDb; // +0xaf8
};

// src: GUESS (confidence: low) [0x00b49338]
extern EngineOwner_0076c1c0* g_pEngineOwner_0076c1c0;

// src: GUESS (confidence: medium) [0x007682c0]
int lSetModSystemSetting_007682c0(lua_State* L)
{
    Database::Connection* pDb = &g_pEngineOwner_0076c1c0->m_kModsDb;
    const char* szName = luaL_checklstring(L, 1, 0);
    const char* szValue = luaL_checklstring(L, 2, 0);

    Database::Results kResults(0);
    if (pDb->Execute(kResults, "INSERT OR REPLACE INTO ModSystemSettings(Name, Value) VALUES (?,?)", -1))
    {
        kResults.Bind(1, szName, true);
        kResults.Bind(2, szValue, true);
        kResults.Step();
    }
    return 0;
}
