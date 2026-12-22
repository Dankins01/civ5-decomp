// Lua binding of Water_SetFlowParameters (three integer arguments).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The C function Lua calls as Water_SetFlowParameters (the name is the binding's own text).
// src: EXE [0x004c00b0]
void __cdecl Water_SetFlowParameters(int iA, int iB, int iC);

// This helper's copy of the argument-count message.
// src: GUESS (confidence: medium) [0x0094e624]
extern const char kWrongArgumentCount_0094e624[];

// src: GUESS (confidence: medium) [0x004c1a70]
static int CallIntIntInt_004c1a70(lua_State* L, void (__cdecl* fn)(int, int, int), const char* name) {
    if (lua_gettop(L) == 3) {
        int a = lua_tointeger(L, 1);
        int b = lua_tointeger(L, 2);
        int c = lua_tointeger(L, 3);
        fn(a, b, c);
        return 0;
    }
    LogError(kWrongArgumentCount_0094e624, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x004c3950]
int __cdecl LuaWater_SetFlowParameters_004c3950(lua_State* L) {
    return CallIntIntInt_004c1a70(L, &Water_SetFlowParameters, "Water_SetFlowParameters");
}
