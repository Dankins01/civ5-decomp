#include "LuaApi.h"
// src: GUESS (confidence: low)
class Listener_006e2770 {
public:
    // src: GUESS (confidence: low) [0x006e2720]
    void Attach();
};
// src: GUESS (confidence: low) [0x006e2700]
int l_Release_006e2770(lua_State* L);
// src: GUESS (confidence: low) [0x006e2770]
int l_Register_006e2770(lua_State* L)
{
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -1);
    lua_setfield(L, LUA_GLOBALSINDEX, "ArtInfo");
    Listener_006e2770* pkListener = (Listener_006e2770*)lua_newuserdata(L, 1);
    lua_pushvalue(L, -1);
    lua_setfield(L, LUA_GLOBALSINDEX, "_ArtInfoListener");
    lua_createtable(L, 0, 0);
    lua_pushvalue(L, -2);
    lua_pushcclosure(L, l_Release_006e2770, 1);
    lua_setfield(L, -2, "__gc");
    lua_setmetatable(L, -2);
    if (pkListener)
        pkListener->Attach();
    return 0;
}
