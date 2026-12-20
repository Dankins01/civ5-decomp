// Lua bindings of CheckBoxControl.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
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
class CheckBoxControl {
public:
    void SetCheck(bool);  // src: EXE (confidence: high) [0x00695920]
    void SetAndCall(bool);  // src: EXE (confidence: high) [0x006968b0]
    void RegisterCheckHandler(LuaRef);  // src: EXE (confidence: high) [0x006b4fc0]

    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int : 27;
    unsigned int m_flag40_27 : 1;  // src: GUESS (confidence: low)
};

class ExposedType_00696d40;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097806c[];  // src: GUESS (confidence: medium) [0x0097806c]
extern const char kWrongArgumentCount_009780a0[];  // src: GUESS (confidence: medium) [0x009780a0]
extern const char kCalledOnNull_00978108[];  // src: GUESS (confidence: medium) [0x00978108]
extern const char kCalledOnNull_0097813c[];  // src: GUESS (confidence: medium) [0x0097813c]
extern const char kWrongArgumentCount_00978170[];  // src: GUESS (confidence: medium) [0x00978170]
extern const char kInvalidArgument_009781d8[];  // src: GUESS (confidence: medium) [0x009781d8]
extern const char kWrongArgumentCount_00978210[];  // src: GUESS (confidence: medium) [0x00978210]
extern const char kDataKey_009783b0[];  // src: GUESS (confidence: medium) [0x009783b0]
extern const char kCannotCast_009783b8[];  // src: GUESS (confidence: medium) [0x009783b8]
extern const char kWrongPointerType_009783e8[];  // src: GUESS (confidence: medium) [0x009783e8]
extern const char kBaseTypeKey_00978434[];  // src: GUESS (confidence: medium) [0x00978434]
extern const char kTypeNameKey_00978440[];  // src: GUESS (confidence: medium) [0x00978440]
extern const char kUnknownType_0097844c[];  // src: GUESS (confidence: medium) [0x0097844c]
extern const char kTypeNameKey_00978458[];  // src: GUESS (confidence: medium) [0x00978458]
extern const char kUnknownType_00978464[];  // src: GUESS (confidence: medium) [0x00978464]

// src: GUESS (confidence: medium) [0x00695840]
static bool IsCheckBoxControl_00695840(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00696d40>::pfn) {
        MetaTableFnHolder<ExposedType_00696d40>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00978434);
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

// src: GUESS (confidence: medium) [0x006958e0]
static const char* CheckBoxControlTypeName_006958e0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00696d40>::pfn) {
        MetaTableFnHolder<ExposedType_00696d40>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00978440);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097844c;
    return name;
}

// src: GUESS (confidence: medium) [0x00695930]
static const char* TypeNameAt_00695930(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00978458);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00978464;
    return name;
}

// src: GUESS (confidence: medium) [0x00695ae0]
static CheckBoxControl* ToCheckBoxControl_00695ae0(lua_State* L, int idx) {
    CheckBoxControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsCheckBoxControl_00695840(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009783b0);
            object = (CheckBoxControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009783b8, TypeNameAt_00695930(L, idx), CheckBoxControlTypeName_006958e0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (CheckBoxControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009783e8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00696600]
static int CallCheckBoxControl_00696600(lua_State* L, void (CheckBoxControl::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        CheckBoxControl* self = ToCheckBoxControl_00695ae0(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_0097806c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009780a0, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00696940]
int __cdecl LuaSetCheck_00696940(lua_State* L) {
    return CallCheckBoxControl_00696600(L, &CheckBoxControl::SetCheck, "CheckBoxControl::SetCheck");
}

// src: GUESS (confidence: medium) [0x00696960]
int __cdecl LuaSetAndCall_00696960(lua_State* L) {
    return CallCheckBoxControl_00696600(L, &CheckBoxControl::SetAndCall, "CheckBoxControl::SetAndCall");
}

// src: GUESS (confidence: medium) [0x00696680]
static int CallCheckBoxControl_00696680(lua_State* L, void (CheckBoxControl::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        CheckBoxControl* self = ToCheckBoxControl_00695ae0(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_009781d8, name);
            return 0;
        }
        LogError(kCalledOnNull_0097813c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00978210, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00696a50]
int __cdecl LuaRegisterCheckHandler_00696a50(lua_State* L) {
    return CallCheckBoxControl_00696680(L, &CheckBoxControl::RegisterCheckHandler, "CheckBoxControl::RegisterCheckHandler");
}

// src: GUESS (confidence: medium) [0x006969e0]
int __cdecl LuaIsChecked_006969e0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        CheckBoxControl* self = ToCheckBoxControl_00695ae0(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_flag40_27);
            return 1;
        }
        LogError(kCalledOnNull_00978108, "CheckBoxControl::IsChecked");
        return 0;
    }
    LogError(kWrongArgumentCount_00978170, "CheckBoxControl::IsChecked", lua_gettop(L));
    return 0;
}
