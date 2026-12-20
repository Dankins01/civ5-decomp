// Lua bindings of SliderControl.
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

// src: GUESS (confidence: medium)
class LuaRef {
public:
    LuaRef(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x00869fb0]
    LuaRef(const LuaRef& other);  // src: GUESS (confidence: medium) [0x0086acd0]

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: low) [0x00674b40]
void __cdecl CheckRef_00674b40(LuaRef* ref, bool* valid);

// src: EXE (confidence: high)
class SliderControl {
public:
    void RegisterSliderCallback(LuaRef);  // src: EXE (confidence: high) [0x006b4fc0]
    void SetValue(float);  // src: EXE (confidence: high) [0x006b4b50]
    void SetAndCall(float);  // src: EXE (confidence: high) [0x006b5b50]
};

class ExposedType_006b5e10;  // src: GUESS (confidence: low)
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
extern const char kInvalidArgument_0098166c[];  // src: GUESS (confidence: medium) [0x0098166c]
extern const char kCalledOnNull_009816a4[];  // src: GUESS (confidence: medium) [0x009816a4]
extern const char kWrongArgumentCount_009816d8[];  // src: GUESS (confidence: medium) [0x009816d8]
extern const char kCalledOnNull_00981774[];  // src: GUESS (confidence: medium) [0x00981774]
extern const char kWrongArgumentCount_00981848[];  // src: GUESS (confidence: medium) [0x00981848]
extern const char kDataKey_009818b0[];  // src: GUESS (confidence: medium) [0x009818b0]
extern const char kCannotCast_009818b8[];  // src: GUESS (confidence: medium) [0x009818b8]
extern const char kWrongPointerType_009818e8[];  // src: GUESS (confidence: medium) [0x009818e8]
extern const char kBaseTypeKey_00981924[];  // src: GUESS (confidence: medium) [0x00981924]
extern const char kTypeNameKey_00981930[];  // src: GUESS (confidence: medium) [0x00981930]
extern const char kUnknownType_0098193c[];  // src: GUESS (confidence: medium) [0x0098193c]
extern const char kTypeNameKey_00981948[];  // src: GUESS (confidence: medium) [0x00981948]
extern const char kUnknownType_00981954[];  // src: GUESS (confidence: medium) [0x00981954]

// src: GUESS (confidence: medium) [0x006b4e90]
static bool IsSliderControl_006b4e90(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b5e10>::pfn) {
        MetaTableFnHolder<ExposedType_006b5e10>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00981924);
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

// src: GUESS (confidence: medium) [0x006b4f30]
static const char* SliderControlTypeName_006b4f30(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b5e10>::pfn) {
        MetaTableFnHolder<ExposedType_006b5e10>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00981930);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0098193c;
    return name;
}

// src: GUESS (confidence: medium) [0x006b4f70]
static const char* TypeNameAt_006b4f70(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00981948);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00981954;
    return name;
}

// src: GUESS (confidence: medium) [0x006b5130]
static SliderControl* ToSliderControl_006b5130(lua_State* L, int idx) {
    SliderControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsSliderControl_006b4e90(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009818b0);
            object = (SliderControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009818b8, TypeNameAt_006b4f70(L, idx), SliderControlTypeName_006b4f30(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (SliderControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009818e8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006b5950]
static int CallSliderControl_006b5950(lua_State* L, void (SliderControl::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        SliderControl* self = ToSliderControl_006b5130(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_0098166c, name);
            return 0;
        }
        LogError(kCalledOnNull_009816a4, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009816d8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b5bf0]
int __cdecl LuaRegisterSliderCallback_006b5bf0(lua_State* L) {
    return CallSliderControl_006b5950(L, &SliderControl::RegisterSliderCallback, "SliderControl::RegisterSliderCallback");
}

// src: GUESS (confidence: medium) [0x006b5a10]
static int CallSliderControl_006b5a10(lua_State* L, void (SliderControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        SliderControl* self = ToSliderControl_006b5130(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00981774, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00981848, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b5c80]
int __cdecl LuaSetValue_006b5c80(lua_State* L) {
    return CallSliderControl_006b5a10(L, &SliderControl::SetValue, "SliderControl::SetValue");
}

// src: GUESS (confidence: medium) [0x006b5ca0]
int __cdecl LuaSetAndCall_006b5ca0(lua_State* L) {
    return CallSliderControl_006b5a10(L, &SliderControl::SetAndCall, "SliderControl::SetAndCall");
}
