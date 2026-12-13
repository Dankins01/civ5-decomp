// c5d-cflags: -/GL -/EHsc
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"

// src: GUESS (confidence: low)
struct SimpleValueOwner_0076ae50
{
    void* m_vtbl;
    // src: GUESS (confidence: medium)
    Database::Connection m_db; // +0x4
};

// Reads a value from the SimpleValues table by name.
// src: GUESS (confidence: medium) [0x0076ae50]
int lGetSimpleValue_0076ae50(lua_State* L)
{
    const char* name = luaL_checklstring(L, 1, 0);
    if (lua_gettop(L) > 2)
        luaL_error(L, "SetValue takes 2 arguments; Name and Value");
    lua_pushnil(L);
    SimpleValueOwner_0076ae50* owner = (SimpleValueOwner_0076ae50*)lua_touserdata(L, lua_upvalueindex(1));
    if (owner)
    {
        Database::Results kResults(0);
        if (owner->m_db.Execute(kResults, "SELECT Value from SimpleValues where Name = ?", -1))
        {
            kResults.Bind(1, name, -1, false);
            if (kResults.Step())
            {
                switch (kResults.ColumnType(0))
                {
                case Database::CT_NONE:
                    lua_pushnil(L);
                    break;
                case Database::CT_INTEGER:
                    lua_pushinteger(L, kResults.GetInt(0));
                    break;
                case Database::CT_FLOAT:
                    lua_pushnumber(L, kResults.GetFloat(0));
                    break;
                case Database::CT_TEXT:
                    lua_pushstring(L, kResults.GetText(0));
                    break;
                case Database::CT_BOOL:
                    lua_pushboolean(L, kResults.GetBool(0));
                    break;
                }
            }
        }
    }
    return 1;
}
