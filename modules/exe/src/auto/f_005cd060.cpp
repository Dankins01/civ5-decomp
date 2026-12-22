// Lua binding of UnitMoving (two integers in, a boolean back).
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// The C function Lua calls as UnitMoving (the name is the binding's own text).
// src: EXE [0x005d3350]
bool __cdecl UnitMoving(int iA, int iB);

// This helper's copy of the argument-count message.
// src: GUESS (confidence: medium) [0x00963c80]
extern const char kWrongArgumentCount_00963c80[];

// src: GUESS (confidence: medium) [0x005cd060]
static int CallBoolIntInt_005cd060(lua_State* L, bool (__cdecl* fn)(int, int), const char* name) {
    if (lua_gettop(L) == 2) {
        int a = lua_tointeger(L, 1);
        int b = lua_tointeger(L, 2);
        lua_pushboolean(L, fn(a, b));
        return 1;
    }
    LogError(kWrongArgumentCount_00963c80, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x005d4700]
int __cdecl LuaUnitMoving_005d4700(lua_State* L) {
    return CallBoolIntInt_005cd060(L, &UnitMoving, "UnitMoving");
}
