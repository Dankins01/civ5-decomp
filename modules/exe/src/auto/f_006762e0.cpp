// Two of the Lua globals the UI uses to ask which online service is running: in this build
// Steam always is, and Games for Windows Live never is.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium) [0x009702ec]
extern const char g_szTakesNoArgs_009702ec[];

// src: GUESS (confidence: medium) [0x006762e0]
int __cdecl LuaIsOnLiveActive_006762e0(lua_State* L) {
    if (lua_gettop(L) == 0) {
        lua_pushboolean(L, false);
        return 1;
    }
    LogError(g_szTakesNoArgs_009702ec, "IsOnLiveActive", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00676370]
int __cdecl LuaIsSteamActive_00676370(lua_State* L) {
    if (lua_gettop(L) == 0) {
        lua_pushboolean(L, true);
        return 1;
    }
    LogError(g_szTakesNoArgs_009702ec, "IsSteamActive", lua_gettop(L));
    return 0;
}
