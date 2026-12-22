// Lua binding of TunerSetUnitState (two integers and a string).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The C function Lua calls as TunerSetUnitState (the name is the binding's own text).
// src: EXE [0x0061c2c0]
void __cdecl TunerSetUnitState(int iA, int iB, const char* szC);

// This helper's copy of the argument-count message.
// src: GUESS (confidence: medium) [0x009686d8]
extern const char kWrongArgumentCount_009686d8[];

// src: GUESS (confidence: medium) [0x00618820]
static int CallIntIntString_00618820(lua_State* L, void (__cdecl* fn)(int, int, const char*), const char* name) {
    if (lua_gettop(L) == 3) {
        int a = lua_tointeger(L, 1);
        int b = lua_tointeger(L, 2);
        const char* c = lua_tolstring(L, 3, 0);
        fn(a, b, c);
        return 0;
    }
    LogError(kWrongArgumentCount_009686d8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0061d2e0]
int __cdecl LuaTunerSetUnitState_0061d2e0(lua_State* L) {
    return CallIntIntString_00618820(L, &TunerSetUnitState, "TunerSetUnitState");
}
