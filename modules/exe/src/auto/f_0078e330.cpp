// Lua binding of GetCurCivSong: the name of the leader music playing now, or "" before the
// engine is up.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium) [0x009a4ee0]
extern const char kTakesNoArgs_009a4ee0[];
// src: GUESS (confidence: medium) [0x009a4cca]
extern const char kEmpty_009a4cca[];

// src: GUESS (confidence: low)
struct Engine_00885610;
// src: GUESS (confidence: low) [0x05efc9b0]
extern Engine_00885610* g_pEngine_00885610;

// The name of the civilization music playing now.
// src: GUESS (confidence: low) [0x02c63468]
extern char g_szCurCivSong_02c63468[];

// src: GUESS (confidence: medium) [0x0078e330]
int __cdecl LuaGetCurCivSong_0078e330(lua_State* L) {
    if (lua_gettop(L) == 0) {
        lua_pushstring(L, !g_pEngine_00885610 ? kEmpty_009a4cca : g_szCurCivSong_02c63468);
        return 1;
    }
    LogError(kTakesNoArgs_009a4ee0, "GetCurCivSong", lua_gettop(L));
    return 0;
}
