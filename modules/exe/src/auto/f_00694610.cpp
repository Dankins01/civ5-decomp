// Lua bindings of ButtonControlBase.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class ButtonControlBase {
public:
    void ClearCallback(unsigned int);  // src: EXE (confidence: high) [0x00693ec0]
    void SetVoid1(int);  // src: EXE (confidence: high) [0x00693c00]
    void SetVoid2(int);  // src: EXE (confidence: high) [0x00693c10]
    void SetVoids(int, int);  // src: EXE (confidence: high) [0x00693c20]

    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int : 22;
    unsigned int m_flag40_22 : 1;  // src: GUESS (confidence: low)
    unsigned int m_flag40_23 : 1;  // src: GUESS (confidence: low)
    unsigned int m_flag43_0 : 1;  // src: GUESS (confidence: low)
    char m_pad47[0xad];  // src: GUESS (confidence: low)
    int m_if4;  // src: GUESS (confidence: low)
    int m_if8;  // src: GUESS (confidence: low)
};

class ExposedType_00693450;  // src: GUESS (confidence: low)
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
extern const char kNegativeNumber_0094e798[];  // src: GUESS (confidence: medium) [0x0094e798]
extern const char kCalledOnNull_009775bc[];  // src: GUESS (confidence: medium) [0x009775bc]
extern const char kInvalidArgument_00977660[];  // src: GUESS (confidence: medium) [0x00977660]
extern const char kWrongArgumentCount_00977698[];  // src: GUESS (confidence: medium) [0x00977698]
extern const char kCalledOnNull_00977700[];  // src: GUESS (confidence: medium) [0x00977700]
extern const char kCalledOnNull_00977734[];  // src: GUESS (confidence: medium) [0x00977734]
extern const char kWrongArgumentCount_00977768[];  // src: GUESS (confidence: medium) [0x00977768]
extern const char kWrongArgumentCount_00977808[];  // src: GUESS (confidence: medium) [0x00977808]
extern const char kCalledOnNull_009778a8[];  // src: GUESS (confidence: medium) [0x009778a8]
extern const char kCalledOnNull_009778dc[];  // src: GUESS (confidence: medium) [0x009778dc]
extern const char kWrongArgumentCount_00977910[];  // src: GUESS (confidence: medium) [0x00977910]
extern const char kWrongArgumentCount_00977980[];  // src: GUESS (confidence: medium) [0x00977980]
extern const char kDataKey_009779e8[];  // src: GUESS (confidence: medium) [0x009779e8]
extern const char kCannotCast_009779f0[];  // src: GUESS (confidence: medium) [0x009779f0]
extern const char kWrongPointerType_00977a20[];  // src: GUESS (confidence: medium) [0x00977a20]
extern const char kBaseTypeKey_00977a5c[];  // src: GUESS (confidence: medium) [0x00977a5c]
extern const char kTypeNameKey_00977a68[];  // src: GUESS (confidence: medium) [0x00977a68]
extern const char kUnknownType_00977a74[];  // src: GUESS (confidence: medium) [0x00977a74]
extern const char kTypeNameKey_00977a80[];  // src: GUESS (confidence: medium) [0x00977a80]
extern const char kUnknownType_00977a8c[];  // src: GUESS (confidence: medium) [0x00977a8c]

// src: GUESS (confidence: medium) [0x00693d60]
static bool IsButtonControlBase_00693d60(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00977a5c);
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

// src: GUESS (confidence: medium) [0x00693e00]
static const char* ButtonControlBaseTypeName_00693e00(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00693450>::pfn) {
        MetaTableFnHolder<ExposedType_00693450>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00977a68);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00977a74;
    return name;
}

// src: GUESS (confidence: medium) [0x00693e40]
static const char* TypeNameAt_00693e40(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00977a80);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00977a8c;
    return name;
}

// src: GUESS (confidence: medium) [0x00693f60]
static ButtonControlBase* ToButtonControlBase_00693f60(lua_State* L, int idx) {
    ButtonControlBase* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsButtonControlBase_00693d60(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009779e8);
            object = (ButtonControlBase*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009779f0, TypeNameAt_00693e40(L, idx), ButtonControlBaseTypeName_00693e00(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ButtonControlBase*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00977a20);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00694610]
static int CallButtonControlBase_00694610(lua_State* L, void (ButtonControlBase::*method)(unsigned int), const char* name) {
    if (lua_gettop(L) == 2) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            bool valid = true;
            double a = lua_tonumber(L, 2);
            if (0.0 > a) {
                LogError(kNegativeNumber_0094e798);
                valid = false;
            }
            if (valid) {
                (self->*method)((unsigned int)a);
                return 0;
            }
            LogError(kInvalidArgument_00977660, name);
            return 0;
        }
        LogError(kCalledOnNull_009775bc, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00977698, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006949c0]
int __cdecl LuaClearCallback_006949c0(lua_State* L) {
    return CallButtonControlBase_00694610(L, &ButtonControlBase::ClearCallback, "ButtonControlBase::ClearCallback");
}

// src: GUESS (confidence: medium) [0x006946e0]
static int CallButtonControlBase_006946e0(lua_State* L, void (ButtonControlBase::*method)(int), const char* name) {
    if (lua_gettop(L) == 2) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            (self->*method)(lua_tointeger(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00977734, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00977808, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00694ac0]
int __cdecl LuaSetVoid1_00694ac0(lua_State* L) {
    return CallButtonControlBase_006946e0(L, &ButtonControlBase::SetVoid1, "ButtonControlBase::SetVoid1");
}

// src: GUESS (confidence: medium) [0x00694ae0]
int __cdecl LuaSetVoid2_00694ae0(lua_State* L) {
    return CallButtonControlBase_006946e0(L, &ButtonControlBase::SetVoid2, "ButtonControlBase::SetVoid2");
}

// src: GUESS (confidence: medium) [0x00694750]
static int CallButtonControlBase_00694750(lua_State* L, void (ButtonControlBase::*method)(int, int), const char* name) {
    if (lua_gettop(L) == 3) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            int a = lua_tointeger(L, 2);
            int b = lua_tointeger(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_009778a8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00977910, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00694b00]
int __cdecl LuaSetVoids_00694b00(lua_State* L) {
    return CallButtonControlBase_00694750(L, &ButtonControlBase::SetVoids, "ButtonControlBase::SetVoids");
}

// src: GUESS (confidence: medium) [0x006949e0]
int __cdecl LuaGetVoid1_006949e0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            lua_pushinteger(L, self->m_if4);
            return 1;
        }
        LogError(kCalledOnNull_00977700, "ButtonControlBase::GetVoid1");
        return 0;
    }
    LogError(kWrongArgumentCount_00977768, "ButtonControlBase::GetVoid1", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00694a50]
int __cdecl LuaGetVoid2_00694a50(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            lua_pushinteger(L, self->m_if8);
            return 1;
        }
        LogError(kCalledOnNull_00977700, "ButtonControlBase::GetVoid2");
        return 0;
    }
    LogError(kWrongArgumentCount_00977768, "ButtonControlBase::GetVoid2", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00694b20]
int __cdecl LuaIsTrackingLeftMouseButton_00694b20(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_22);
            return 1;
        }
        LogError(kCalledOnNull_009778dc, "ButtonControlBase::IsTrackingLeftMouseButton");
        return 0;
    }
    LogError(kWrongArgumentCount_00977980, "ButtonControlBase::IsTrackingLeftMouseButton", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00694b90]
int __cdecl LuaIsTrackingRightMouseButton_00694b90(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_23);
            return 1;
        }
        LogError(kCalledOnNull_009778dc, "ButtonControlBase::IsTrackingRightMouseButton");
        return 0;
    }
    LogError(kWrongArgumentCount_00977980, "ButtonControlBase::IsTrackingRightMouseButton", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00694c00]
int __cdecl LuaIsTrackingMiddleMouseButton_00694c00(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ButtonControlBase* self = ToButtonControlBase_00693f60(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag43_0);
            return 1;
        }
        LogError(kCalledOnNull_009778dc, "ButtonControlBase::IsTrackingMiddleMouseButton");
        return 0;
    }
    LogError(kWrongArgumentCount_00977980, "ButtonControlBase::IsTrackingMiddleMouseButton", lua_gettop(L));
    return 0;
}
