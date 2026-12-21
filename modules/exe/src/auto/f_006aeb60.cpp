// Lua bindings of LuaObject_006ade40, PullDownControl.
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
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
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

class PullDownControl;  // src: GUESS (confidence: low)
class LuaObject_006ade40;  // src: GUESS (confidence: low)

// src: EXE (confidence: high)
class PullDownControl {
public:
    void RegisterSelectionCallback(LuaRef);  // src: EXE (confidence: high) [0x006adb00]
    void SetDisabled(bool);  // src: EXE (confidence: high) [0x006adaa0]
    void CalculateInternals();  // src: EXE (confidence: high) [0x006adb60]
};
// src: GUESS (confidence: low)
class LuaObject_006ade40 {
public:
};

class ExposedType_00693450;  // src: GUESS (confidence: low)
class ExposedType_006af6b0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097f560[];  // src: GUESS (confidence: medium) [0x0097f560]
extern const char kWrongArgumentCount_0097f5c8[];  // src: GUESS (confidence: medium) [0x0097f5c8]
extern const char kInvalidArgument_0097f6d8[];  // src: GUESS (confidence: medium) [0x0097f6d8]
extern const char kCalledOnNull_0097f710[];  // src: GUESS (confidence: medium) [0x0097f710]
extern const char kCalledOnNull_0097f744[];  // src: GUESS (confidence: medium) [0x0097f744]
extern const char kWrongArgumentCount_0097f778[];  // src: GUESS (confidence: medium) [0x0097f778]
extern const char kWrongArgumentCount_0097f818[];  // src: GUESS (confidence: medium) [0x0097f818]
extern const char kWrongPointerType_0097f9ec[];  // src: GUESS (confidence: medium) [0x0097f9ec]
extern const char kDataKey_0097fa98[];  // src: GUESS (confidence: medium) [0x0097fa98]
extern const char kCannotCast_0097faa0[];  // src: GUESS (confidence: medium) [0x0097faa0]
extern const char kBaseTypeKey_0097fae8[];  // src: GUESS (confidence: medium) [0x0097fae8]
extern const char kTypeNameKey_0097faf4[];  // src: GUESS (confidence: medium) [0x0097faf4]
extern const char kUnknownType_0097fb00[];  // src: GUESS (confidence: medium) [0x0097fb00]
extern const char kDataKey_0097fb0c[];  // src: GUESS (confidence: medium) [0x0097fb0c]
extern const char kCannotCast_0097fb14[];  // src: GUESS (confidence: medium) [0x0097fb14]
extern const char kWrongPointerType_0097fb44[];  // src: GUESS (confidence: medium) [0x0097fb44]
extern const char kBaseTypeKey_0097fb80[];  // src: GUESS (confidence: medium) [0x0097fb80]
extern const char kTypeNameKey_0097fb8c[];  // src: GUESS (confidence: medium) [0x0097fb8c]
extern const char kUnknownType_0097fb98[];  // src: GUESS (confidence: medium) [0x0097fb98]
extern const char kTypeNameKey_0097fba4[];  // src: GUESS (confidence: medium) [0x0097fba4]
extern const char kUnknownType_0097fbb0[];  // src: GUESS (confidence: medium) [0x0097fbb0]

// src: GUESS (confidence: medium) [0x006ad8e0]
static bool IsPullDownControl_006ad8e0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006af6b0>::pfn) {
        MetaTableFnHolder<ExposedType_006af6b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097fae8);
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

// src: GUESS (confidence: medium) [0x006ad980]
static const char* PullDownControlTypeName_006ad980(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006af6b0>::pfn) {
        MetaTableFnHolder<ExposedType_006af6b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097faf4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fb00;
    return name;
}

// src: GUESS (confidence: medium) [0x006adab0]
static const char* TypeNameAt_006adab0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097fba4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fbb0;
    return name;
}

// src: GUESS (confidence: medium) [0x006adcd0]
static PullDownControl* ToPullDownControl_006adcd0(lua_State* L, int idx) {
    PullDownControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsPullDownControl_006ad8e0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097fa98);
            object = (PullDownControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097faa0, TypeNameAt_006adab0(L, idx), PullDownControlTypeName_006ad980(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (PullDownControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097f9ec);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006ad9c0]
static bool IsLuaObject_006ade40_006ad9c0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097fb80);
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

// src: GUESS (confidence: medium) [0x006ada60]
static const char* LuaObject_006ade40TypeName_006ada60(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097fb8c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fb98;
    return name;
}

// src: GUESS (confidence: medium) [0x006ade40]
static LuaObject_006ade40* ToLuaObject_006ade40_006ade40(lua_State* L, int idx) {
    LuaObject_006ade40* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_006ade40_006ad9c0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097fb0c);
            object = (LuaObject_006ade40*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097fb14, TypeNameAt_006adab0(L, idx), LuaObject_006ade40TypeName_006ada60(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_006ade40*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097fb44);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006aeb60]
static int CallPullDownControl_006aeb60(lua_State* L, void (PullDownControl::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_0097f6d8, name);
            return 0;
        }
        LogError(kCalledOnNull_0097f710, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097f778, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006af040]
int __cdecl LuaRegisterSelectionCallback_006af040(lua_State* L) {
    return CallPullDownControl_006aeb60(L, &PullDownControl::RegisterSelectionCallback, "PullDownControl::RegisterSelectionCallback");
}

// src: GUESS (confidence: medium) [0x006aec20]
static int CallPullDownControl_006aec20(lua_State* L, void (PullDownControl::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_0097f744, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097f818, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006af060]
int __cdecl LuaSetDisabled_006af060(lua_State* L) {
    return CallPullDownControl_006aec20(L, &PullDownControl::SetDisabled, "PullDownControl::SetDisabled");
}

// src: GUESS (confidence: medium) [0x006aefe0]
int __cdecl LuaCalculateInternals_006aefe0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            self->CalculateInternals();
            return 0;
        }
        LogError(kCalledOnNull_0097f560, "PullDownControl::CalculateInternals");
        return 0;
    }
    LogError(kWrongArgumentCount_0097f5c8, "PullDownControl::CalculateInternals", lua_gettop(L));
    return 0;
}
