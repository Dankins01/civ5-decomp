// Lua binding that writes the memory tracker's report under a name.
// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
}
// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);
// src: GUESS (confidence: low) [0x007953e0]
void MemTrackerDump_007953e0(const char* szName);

// "%s could not be called: requires 1 argument but received %i."
// src: GUESS (confidence: medium) [0x009a6624]
extern const char kWrongArgumentCount_009a6624[];

// src: GUESS (confidence: low) [0x00795660]
int LuaMemTrackerDump_00795660(lua_State* L)
{
    if (lua_gettop(L) == 1)
        MemTrackerDump_007953e0(lua_tolstring(L, 1, 0));
    else
        LogError(kWrongArgumentCount_009a6624, "MemTrackerDump", lua_gettop(L));
    return 0;
}
