// Lua binding of MemTrackerDumpLeaderheadStats: reads its argument, and does nothing else in
// this build (the memory tracker is compiled out).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium) [0x009a6624]
extern const char kRequires1Arg_009a6624[];

// src: GUESS (confidence: medium) [0x007957d0]
int __cdecl LuaMemTrackerDumpLeaderheadStats_007957d0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        lua_tolstring(L, 1, 0);
        return 0;
    }
    LogError(kRequires1Arg_009a6624, "MemTrackerDumpLeaderheadStats", lua_gettop(L));
    return 0;
}
