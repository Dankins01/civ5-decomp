// Lua bindings of WorldAnchorControl.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
void __cdecl lua_remove(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
int __cdecl lua_equal(lua_State* L, int idx1, int idx2);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class WorldAnchorControl {
public:
    void SetWorldPositionVal(float, float, float);  // src: EXE (confidence: high) [0x006c5c50]
    void SetHexPosition(int, int);  // src: EXE (confidence: high) [0x006c5c90]
};

class ExposedType_006c64a0;  // src: GUESS (confidence: low)
namespace FLua {
namespace Details {
// src: EXE (confidence: medium)
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kCalledOnNull_009843d0[];  // src: GUESS (confidence: medium) [0x009843d0]
extern const char kWrongArgumentCount_00984420[];  // src: GUESS (confidence: medium) [0x00984420]
extern const char kCalledOnNull_009844b0[];  // src: GUESS (confidence: medium) [0x009844b0]
extern const char kWrongPointerType_009844e4[];  // src: GUESS (confidence: medium) [0x009844e4]
extern const char kWrongArgumentCount_00984520[];  // src: GUESS (confidence: medium) [0x00984520]
extern const char kDataKey_00984590[];  // src: GUESS (confidence: medium) [0x00984590]
extern const char kCannotCast_00984598[];  // src: GUESS (confidence: medium) [0x00984598]
extern const char kBaseTypeKey_009845c8[];  // src: GUESS (confidence: medium) [0x009845c8]
extern const char kTypeNameKey_009845d4[];  // src: GUESS (confidence: medium) [0x009845d4]
extern const char kUnknownType_009845e0[];  // src: GUESS (confidence: medium) [0x009845e0]
extern const char kTypeNameKey_009845ec[];  // src: GUESS (confidence: medium) [0x009845ec]
extern const char kUnknownType_009845f8[];  // src: GUESS (confidence: medium) [0x009845f8]

// src: GUESS (confidence: medium) [0x006c5310]
static bool IsWorldAnchorControl_006c5310(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006c64a0>::pfn) {
        MetaTableFnHolder<ExposedType_006c64a0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009845c8);
                if (lua_type(L, -1) != LUA_TTABLE) {
                    lua_settop(L, -4);
                    return false;
                }
                lua_remove(L, -2);
            }
            lua_settop(L, -3);
            return true;
        }
        lua_settop(L, -2);
        return false;
    }
    if (lua_getmetatable(L, idx)) {
        lua_settop(L, -2);
        return false;
    }
    return true;
}

// src: GUESS (confidence: medium) [0x006c53b0]
static const char* WorldAnchorControlTypeName_006c53b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006c64a0>::pfn) {
        MetaTableFnHolder<ExposedType_006c64a0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009845d4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009845e0;
    return name;
}

// src: GUESS (confidence: medium) [0x006c53f0]
static const char* TypeNameAt_006c53f0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009845ec);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009845f8;
    return name;
}

// src: GUESS (confidence: medium) [0x006c5630]
static WorldAnchorControl* ToWorldAnchorControl_006c5630(lua_State* L, int idx) {
    WorldAnchorControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsWorldAnchorControl_006c5310(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00984590);
            object = (WorldAnchorControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00984598, TypeNameAt_006c53f0(L, idx), WorldAnchorControlTypeName_006c53b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (WorldAnchorControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009844e4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006c6000]
static int CallWorldAnchorControl_006c6000(lua_State* L, void (WorldAnchorControl::*method)(float, float, float), const char* name) {
    if (lua_gettop(L) == 4) {
        WorldAnchorControl* self = ToWorldAnchorControl_006c5630(L, 1);
        if (self) {
            float a = (float)lua_tonumber(L, 2);
            float b = (float)lua_tonumber(L, 3);
            float c = (float)lua_tonumber(L, 4);
            (self->*method)(a, b, c);
            return 0;
        }
        LogError(kCalledOnNull_009843d0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00984420, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c6200]
int __cdecl LuaSetWorldPositionVal_006c6200(lua_State* L) {
    return CallWorldAnchorControl_006c6000(L, &WorldAnchorControl::SetWorldPositionVal, "WorldAnchorControl::SetWorldPositionVal");
}

// src: GUESS (confidence: medium) [0x006c60a0]
static int CallWorldAnchorControl_006c60a0(lua_State* L, void (WorldAnchorControl::*method)(int, int), const char* name) {
    if (lua_gettop(L) == 3) {
        WorldAnchorControl* self = ToWorldAnchorControl_006c5630(L, 1);
        if (self) {
            int a = lua_tointeger(L, 2);
            int b = lua_tointeger(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_009844b0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00984520, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006c6220]
int __cdecl LuaSetHexPosition_006c6220(lua_State* L) {
    return CallWorldAnchorControl_006c60a0(L, &WorldAnchorControl::SetHexPosition, "WorldAnchorControl::SetHexPosition");
}
