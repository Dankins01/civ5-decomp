// Lua bindings of EditBoxControl.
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
void __cdecl lua_pushinteger(lua_State* L, int n);  // src: LIB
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
class EditBoxControl {
public:
    void SetText(const char*);  // src: EXE (confidence: high) [0x006a0b10]
    void RegisterCallback(LuaRef);  // src: EXE (confidence: high) [0x006b2090]
    void SetVoid1(int);  // src: EXE (confidence: high) [0x006a0070]
    void SetVoid2(int);  // src: EXE (confidence: high) [0x006a0080]
    void SetVoids(int, int);  // src: EXE (confidence: high) [0x006a0090]
    void TakeFocus();  // src: EXE (confidence: high) [0x006a05f0]
    void ClearString();  // src: EXE (confidence: high) [0x006a0370]

    char m_pad0[0x84];  // src: GUESS (confidence: low)
    int m_i84;  // src: GUESS (confidence: low)
    int m_i88;  // src: GUESS (confidence: low)
};

class ExposedType_006a33b0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_0097b914[];  // src: GUESS (confidence: medium) [0x0097b914]
extern const char kCannotCast_0097b91c[];  // src: GUESS (confidence: medium) [0x0097b91c]
extern const char kWrongPointerType_0097b94c[];  // src: GUESS (confidence: medium) [0x0097b94c]
extern const char kCalledOnNull_0097b9c0[];  // src: GUESS (confidence: medium) [0x0097b9c0]
extern const char kCalledOnNull_0097b9f4[];  // src: GUESS (confidence: medium) [0x0097b9f4]
extern const char kWrongArgumentCount_0097ba28[];  // src: GUESS (confidence: medium) [0x0097ba28]
extern const char kInvalidArgument_0097ba90[];  // src: GUESS (confidence: medium) [0x0097ba90]
extern const char kWrongArgumentCount_0097bac8[];  // src: GUESS (confidence: medium) [0x0097bac8]
extern const char kCalledOnNull_0097bb30[];  // src: GUESS (confidence: medium) [0x0097bb30]
extern const char kWrongArgumentCount_0097bb98[];  // src: GUESS (confidence: medium) [0x0097bb98]
extern const char kCalledOnNull_0097bca4[];  // src: GUESS (confidence: medium) [0x0097bca4]
extern const char kWrongArgumentCount_0097bd40[];  // src: GUESS (confidence: medium) [0x0097bd40]
extern const char kCalledOnNull_0097bde0[];  // src: GUESS (confidence: medium) [0x0097bde0]
extern const char kCalledOnNull_0097be14[];  // src: GUESS (confidence: medium) [0x0097be14]
extern const char kWrongArgumentCount_0097be48[];  // src: GUESS (confidence: medium) [0x0097be48]
extern const char kWrongArgumentCount_0097bee8[];  // src: GUESS (confidence: medium) [0x0097bee8]
extern const char kBaseTypeKey_0097bf58[];  // src: GUESS (confidence: medium) [0x0097bf58]
extern const char kTypeNameKey_0097bf64[];  // src: GUESS (confidence: medium) [0x0097bf64]
extern const char kUnknownType_0097bf70[];  // src: GUESS (confidence: medium) [0x0097bf70]
extern const char kTypeNameKey_0097c014[];  // src: GUESS (confidence: medium) [0x0097c014]
extern const char kUnknownType_0097c020[];  // src: GUESS (confidence: medium) [0x0097c020]

// src: GUESS (confidence: medium) [0x006a0410]
static bool IsEditBoxControl_006a0410(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097bf58);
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

// src: GUESS (confidence: medium) [0x006a04b0]
static const char* EditBoxControlTypeName_006a04b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097bf64);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097bf70;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0610]
static const char* TypeNameAt_006a0610(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097c014);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097c020;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0e00]
static EditBoxControl* ToEditBoxControl_006a0e00(lua_State* L, int idx) {
    EditBoxControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsEditBoxControl_006a0410(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097b914);
            object = (EditBoxControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097b91c, TypeNameAt_006a0610(L, idx), EditBoxControlTypeName_006a04b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (EditBoxControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097b94c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006a0eb0]
static int CallEditBoxControl_006a0eb0(lua_State* L, void (EditBoxControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_0097b9c0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097ba28, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a1f10]
int __cdecl LuaSetText_006a1f10(lua_State* L) {
    return CallEditBoxControl_006a0eb0(L, &EditBoxControl::SetText, "EditBoxControl::SetText");
}

// src: GUESS (confidence: medium) [0x006a0f20]
static int CallEditBoxControl_006a0f20(lua_State* L, void (EditBoxControl::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_0097ba90, name);
            return 0;
        }
        LogError(kCalledOnNull_0097b9f4, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097bac8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a1fe0]
int __cdecl LuaRegisterCallback_006a1fe0(lua_State* L) {
    return CallEditBoxControl_006a0f20(L, &EditBoxControl::RegisterCallback, "EditBoxControl::RegisterCallback");
}

// src: GUESS (confidence: medium) [0x006a0fe0]
static int CallEditBoxControl_006a0fe0(lua_State* L, void (EditBoxControl::*method)(int), const char* name) {
    if (lua_gettop(L) == 2) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            (self->*method)(lua_tointeger(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_0097bde0, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097be48, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a2390]
int __cdecl LuaSetVoid1_006a2390(lua_State* L) {
    return CallEditBoxControl_006a0fe0(L, &EditBoxControl::SetVoid1, "EditBoxControl::SetVoid1");
}

// src: GUESS (confidence: medium) [0x006a2410]
int __cdecl LuaSetVoid2_006a2410(lua_State* L) {
    return CallEditBoxControl_006a0fe0(L, &EditBoxControl::SetVoid2, "EditBoxControl::SetVoid2");
}

// src: GUESS (confidence: medium) [0x006a1050]
static int CallEditBoxControl_006a1050(lua_State* L, void (EditBoxControl::*method)(int, int), const char* name) {
    if (lua_gettop(L) == 3) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            int a = lua_tointeger(L, 2);
            int b = lua_tointeger(L, 3);
            (self->*method)(a, b);
            return 0;
        }
        LogError(kCalledOnNull_0097be14, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097bee8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a2490]
int __cdecl LuaSetVoids_006a2490(lua_State* L) {
    return CallEditBoxControl_006a1050(L, &EditBoxControl::SetVoids, "EditBoxControl::SetVoids");
}

// src: GUESS (confidence: medium) [0x006a2060]
int __cdecl LuaTakeFocus_006a2060(lua_State* L) {
    if (lua_gettop(L) == 1) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            self->TakeFocus();
            return 0;
        }
        LogError(kCalledOnNull_0097bb30, "EditBoxControl::TakeFocus");
        return 0;
    }
    LogError(kWrongArgumentCount_0097bb98, "EditBoxControl::TakeFocus", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a2160]
int __cdecl LuaClearString_006a2160(lua_State* L) {
    if (lua_gettop(L) == 1) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            self->ClearString();
            return 0;
        }
        LogError(kCalledOnNull_0097bb30, "EditBoxControl::ClearString");
        return 0;
    }
    LogError(kWrongArgumentCount_0097bb98, "EditBoxControl::ClearString", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a2210]
int __cdecl LuaGetVoid1_006a2210(lua_State* L) {
    if (lua_gettop(L) == 1) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            lua_pushinteger(L, self->m_i84);
            return 1;
        }
        LogError(kCalledOnNull_0097bca4, "EditBoxControl::GetVoid1");
        return 0;
    }
    LogError(kWrongArgumentCount_0097bd40, "EditBoxControl::GetVoid1", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006a22d0]
int __cdecl LuaGetVoid2_006a22d0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
        if (self) {
            lua_pushinteger(L, self->m_i88);
            return 1;
        }
        LogError(kCalledOnNull_0097bca4, "EditBoxControl::GetVoid2");
        return 0;
    }
    LogError(kWrongArgumentCount_0097bd40, "EditBoxControl::GetVoid2", lua_gettop(L));
    return 0;
}
