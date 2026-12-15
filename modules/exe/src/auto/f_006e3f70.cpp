// Lua: DB.Query(sql, ...): prepares the query on the game database and binds every extra
// argument to it by its Lua type (nil, boolean, number or string, in that order of parameters),
// then returns an iterator closure over the results.
#include "LuaApi.h"
#include "Database/Connection.h"
#include "Database/Results.h"
#include "Database/Lua.h"

#define LUA_TBOOLEAN 1
#define LUA_TNUMBER 3
#define LUA_TSTRING 4

// src: GUESS (confidence: low)
struct Global_0076d160
{
    unsigned char m_pad[0x944];
    // src: GUESS (confidence: low)
    Database::Connection m_kGameDatabase;   // +0x944
};

// src: GUESS (confidence: low) [0x00b49338]
extern Global_0076d160* g_global_0076d160;

// Steps the query bound as the closure's upvalue and pushes the next row.
// src: GUESS (confidence: medium) [0x006e3c90]
int __cdecl l_QueryIterator_006e3c90(lua_State* L);

// src: GUESS (confidence: low) [0x006e3f70]
int __cdecl Lua_DbQuery_00640fb0(lua_State* L)
{
    const char* szSQL = luaL_checklstring(L, 1, 0);
    const int iTop = lua_gettop(L);
    Database::Connection* pDatabase = &g_global_0076d160->m_kGameDatabase;
    Database::Results* pResults = Database::Scripting::Lua::PushDatabaseQuery(L, pDatabase, szSQL);
    if (pResults)
    {
        for (int i = 2; i <= iTop; ++i)
        {
            switch (lua_type(L, i))
            {
            case LUA_TNIL:
                pResults->BindNULL(i - 1);
                break;
            case LUA_TBOOLEAN:
                pResults->Bind(i - 1, lua_toboolean(L, i));
                break;
            case LUA_TNUMBER:
                pResults->Bind(i - 1, lua_tonumber(L, i));
                break;
            case LUA_TSTRING:
                pResults->Bind(i - 1, lua_tolstring(L, i, 0), true);
                break;
            default:
                luaL_argerror(L, i, "Invalid argument for database query.");
                break;
            }
        }
    }
    lua_pushcclosure(L, l_QueryIterator_006e3c90, 1);
    return 1;
}
