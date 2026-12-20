// Lua bindings of BarControl.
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
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class BarControl {
public:
    void SetPercent(float);  // src: EXE (confidence: high) [0x00690740]
};

class ExposedType_00691690;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097600c[];  // src: GUESS (confidence: medium) [0x0097600c]
extern const char kWrongArgumentCount_009760e0[];  // src: GUESS (confidence: medium) [0x009760e0]
extern const char kDataKey_00976148[];  // src: GUESS (confidence: medium) [0x00976148]
extern const char kCannotCast_00976150[];  // src: GUESS (confidence: medium) [0x00976150]
extern const char kWrongPointerType_00976180[];  // src: GUESS (confidence: medium) [0x00976180]
extern const char kBaseTypeKey_009761bc[];  // src: GUESS (confidence: medium) [0x009761bc]
extern const char kTypeNameKey_009761c8[];  // src: GUESS (confidence: medium) [0x009761c8]
extern const char kUnknownType_009761d4[];  // src: GUESS (confidence: medium) [0x009761d4]
extern const char kTypeNameKey_009761e0[];  // src: GUESS (confidence: medium) [0x009761e0]
extern const char kUnknownType_009761ec[];  // src: GUESS (confidence: medium) [0x009761ec]

// src: GUESS (confidence: medium) [0x00690380]
static bool IsBarControl_00690380(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00691690>::pfn) {
        MetaTableFnHolder<ExposedType_00691690>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009761bc);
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

// src: GUESS (confidence: medium) [0x00690420]
static const char* BarControlTypeName_00690420(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00691690>::pfn) {
        MetaTableFnHolder<ExposedType_00691690>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009761c8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009761d4;
    return name;
}

// src: GUESS (confidence: medium) [0x00690460]
static const char* TypeNameAt_00690460(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009761e0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009761ec;
    return name;
}

// src: GUESS (confidence: medium) [0x006909b0]
static BarControl* ToBarControl_006909b0(lua_State* L, int idx) {
    BarControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsBarControl_00690380(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00976148);
            object = (BarControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00976150, TypeNameAt_00690460(L, idx), BarControlTypeName_00690420(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (BarControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00976180);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00691200]
static int CallBarControl_00691200(lua_State* L, void (BarControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        BarControl* self = ToBarControl_006909b0(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097600c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009760e0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00691340]
int __cdecl LuaSetPercent_00691340(lua_State* L) {
    return CallBarControl_00691200(L, &BarControl::SetPercent, "BarControl::SetPercent");
}
