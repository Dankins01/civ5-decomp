// Lua binding of SetUnitActionCodeDebug (two integers and a number).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The C function Lua calls as SetUnitActionCodeDebug (the name is the binding's own text).
// src: EXE [0x0077f350]
void __cdecl SetUnitActionCodeDebug(int iA, int iB, float fC);

// This helper's copy of the argument-count message.
// src: GUESS (confidence: medium) [0x009a2a04]
extern const char kWrongArgumentCount_009a2a04[];

// src: GUESS (confidence: medium) [0x0077d740]
static int CallIntIntFloat_0077d740(lua_State* L, void (__cdecl* fn)(int, int, float), const char* name) {
    if (lua_gettop(L) == 3) {
        int a = lua_tointeger(L, 1);
        int b = lua_tointeger(L, 2);
        float c = (float)lua_tonumber(L, 3);
        fn(a, b, c);
        return 0;
    }
    LogError(kWrongArgumentCount_009a2a04, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x007802f0]
int __cdecl LuaSetUnitActionCodeDebug_007802f0(lua_State* L) {
    return CallIntIntFloat_0077d740(L, &SetUnitActionCodeDebug, "SetUnitActionCodeDebug");
}
