// Lua bindings of StackControl.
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
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class StackControl {
public:
    void SetWrapWidth(int);  // src: EXE (confidence: high) [0x006b67b0]
    void CalculateSize();  // src: EXE (confidence: high) [0x006b75c0]
};

class ExposedType_006b87d0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_00981e00[];  // src: GUESS (confidence: medium) [0x00981e00]
extern const char kCalledOnNull_00981e34[];  // src: GUESS (confidence: medium) [0x00981e34]
extern const char kWrongArgumentCount_00981e68[];  // src: GUESS (confidence: medium) [0x00981e68]
extern const char kWrongArgumentCount_00981ed0[];  // src: GUESS (confidence: medium) [0x00981ed0]
extern const char kDataKey_00981f38[];  // src: GUESS (confidence: medium) [0x00981f38]
extern const char kCannotCast_00981f40[];  // src: GUESS (confidence: medium) [0x00981f40]
extern const char kWrongPointerType_00981f70[];  // src: GUESS (confidence: medium) [0x00981f70]
extern const char kBaseTypeKey_00981fac[];  // src: GUESS (confidence: medium) [0x00981fac]
extern const char kTypeNameKey_00981fb8[];  // src: GUESS (confidence: medium) [0x00981fb8]
extern const char kUnknownType_00981fc4[];  // src: GUESS (confidence: medium) [0x00981fc4]
extern const char kTypeNameKey_00981fd0[];  // src: GUESS (confidence: medium) [0x00981fd0]
extern const char kUnknownType_00981fdc[];  // src: GUESS (confidence: medium) [0x00981fdc]

// src: GUESS (confidence: medium) [0x006b6860]
static bool IsStackControl_006b6860(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b87d0>::pfn) {
        MetaTableFnHolder<ExposedType_006b87d0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00981fac);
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

// src: GUESS (confidence: medium) [0x006b6900]
static const char* StackControlTypeName_006b6900(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b87d0>::pfn) {
        MetaTableFnHolder<ExposedType_006b87d0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00981fb8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00981fc4;
    return name;
}

// src: GUESS (confidence: medium) [0x006b6940]
static const char* TypeNameAt_006b6940(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00981fd0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00981fdc;
    return name;
}

// src: GUESS (confidence: medium) [0x006b6ab0]
static StackControl* ToStackControl_006b6ab0(lua_State* L, int idx) {
    StackControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsStackControl_006b6860(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00981f38);
            object = (StackControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00981f40, TypeNameAt_006b6940(L, idx), StackControlTypeName_006b6900(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (StackControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00981f70);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006b7480]
static int CallStackControl_006b7480(lua_State* L, void (StackControl::*method)(int), const char* name) {
    if (lua_gettop(L) == 2) {
        StackControl* self = ToStackControl_006b6ab0(L, 1);
        if (self) {
            (self->*method)(lua_tointeger(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00981e00, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00981e68, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b84d0]
int __cdecl LuaSetWrapWidth_006b84d0(lua_State* L) {
    return CallStackControl_006b7480(L, &StackControl::SetWrapWidth, "StackControl::SetWrapWidth");
}

// src: GUESS (confidence: medium) [0x006b84f0]
int __cdecl LuaCalculateSize_006b84f0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        StackControl* self = ToStackControl_006b6ab0(L, 1);
        if (self) {
            self->CalculateSize();
            return 0;
        }
        LogError(kCalledOnNull_00981e34, "StackControl::CalculateSize");
        return 0;
    }
    LogError(kWrongArgumentCount_00981ed0, "StackControl::CalculateSize", lua_gettop(L));
    return 0;
}
