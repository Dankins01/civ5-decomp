// c5d-cflags: -/EHsc +/GS- -/GL
#include "Database/Connection.h"
#include "Database/Results.h"
#include "LuaApi.h"

// The same object as in f_0076d110.cpp, with the game database at +0xaf8.
// src: GUESS (confidence: low)
struct Global_0076d110
{
    // src: GUESS (confidence: low)
    unsigned char m_pad[0xaf8];
    // src: GUESS (confidence: medium)
    Database::Connection m_kDatabase;   // +0xaf8
};

// src: GUESS (confidence: low) [0x00b49338]
extern Global_0076d110* g_global_0076d110;

// String literals pooled with other files' copies.
// src: GUESS (confidence: low) [0x0099b04c]
extern const char g_szID_0099b04c[];
// src: GUESS (confidence: low) [0x0099b050]
extern const char g_szVersion_0099b050[];

// Lua: returns an array of { ID, Version }, one for each activated mod.
// src: GUESS (confidence: medium) [0x00766f20]
int __cdecl Lua_Func_00766f20(lua_State* L)
{
    Database::Connection& kDB = g_global_0076d110->m_kDatabase;
    Database::Results kResults(0);
    if (kDB.Execute(kResults, "SELECT ModID, Version from Mods where Mods.Activated = 1", -1))
    {
        int i = 1;
        lua_createtable(L, 0, 0);
        int iTable = lua_gettop(L);
        while (kResults.Step())
        {
            const char* szModID = kResults.GetText(0);
            int iVersion = kResults.GetInt(1);
            lua_createtable(L, 0, 2);
            lua_pushstring(L, szModID);
            lua_setfield(L, -2, g_szID_0099b04c);
            lua_pushinteger(L, iVersion);
            lua_setfield(L, -2, g_szVersion_0099b050);
            lua_rawseti(L, iTable, i);
            ++i;
        }
        return 1;
    }
    return 0;
}
