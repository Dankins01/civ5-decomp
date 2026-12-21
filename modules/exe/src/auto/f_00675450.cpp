// Lua bindings of LuaContext, LuaObject_00675700.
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

class LuaContext;  // src: GUESS (confidence: low)
class LuaObject_00675700;  // src: GUESS (confidence: low)

// src: EXE (confidence: high)
class LuaContext {
public:
    void SetShutdown(LuaRef);  // src: EXE (confidence: high) [0x00674f00]
    void SetUpdate(LuaRef);  // src: EXE (confidence: high) [0x00674ea0]
    void SetPostInit(LuaRef);  // src: EXE (confidence: high) [0x00674ed0]
    void SetInputHandler(LuaRef);  // src: EXE (confidence: high) [0x00674f30]
    void SetShowHideHandler(LuaRef);  // src: EXE (confidence: high) [0x00674f60]
    void CallShowHideHandler(bool);  // src: EXE (confidence: high) [0x00675a80]
    void CallParentShowHideHandler(bool);  // src: EXE (confidence: high) [0x00675ac0]
    void Reload();  // src: EXE (confidence: high) [0x006774f0]
};
// src: GUESS (confidence: low)
class LuaObject_00675700 {
public:
};

class ExposedType_00677f60;  // src: GUESS (confidence: low)
class ExposedType_006789e0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00970048[];  // src: GUESS (confidence: medium) [0x00970048]
extern const char kCannotCast_00970050[];  // src: GUESS (confidence: medium) [0x00970050]
extern const char kWrongPointerType_00970080[];  // src: GUESS (confidence: medium) [0x00970080]
extern const char kInvalidArgument_00970338[];  // src: GUESS (confidence: medium) [0x00970338]
extern const char kCalledOnNull_00970370[];  // src: GUESS (confidence: medium) [0x00970370]
extern const char kCalledOnNull_009703a4[];  // src: GUESS (confidence: medium) [0x009703a4]
extern const char kWrongArgumentCount_009703d8[];  // src: GUESS (confidence: medium) [0x009703d8]
extern const char kWrongArgumentCount_00970440[];  // src: GUESS (confidence: medium) [0x00970440]
extern const char kCalledOnNull_00970854[];  // src: GUESS (confidence: medium) [0x00970854]
extern const char kWrongArgumentCount_00970928[];  // src: GUESS (confidence: medium) [0x00970928]
extern const char kBaseTypeKey_009709b0[];  // src: GUESS (confidence: medium) [0x009709b0]
extern const char kTypeNameKey_009709bc[];  // src: GUESS (confidence: medium) [0x009709bc]
extern const char kUnknownType_009709c8[];  // src: GUESS (confidence: medium) [0x009709c8]
extern const char kDataKey_009709dc[];  // src: GUESS (confidence: medium) [0x009709dc]
extern const char kCannotCast_009709e4[];  // src: GUESS (confidence: medium) [0x009709e4]
extern const char kWrongPointerType_00970a14[];  // src: GUESS (confidence: medium) [0x00970a14]
extern const char kBaseTypeKey_00970a60[];  // src: GUESS (confidence: medium) [0x00970a60]
extern const char kTypeNameKey_00970a6c[];  // src: GUESS (confidence: medium) [0x00970a6c]
extern const char kUnknownType_00970a78[];  // src: GUESS (confidence: medium) [0x00970a78]
extern const char kTypeNameKey_00970ab0[];  // src: GUESS (confidence: medium) [0x00970ab0]
extern const char kUnknownType_00970abc[];  // src: GUESS (confidence: medium) [0x00970abc]

// src: GUESS (confidence: medium) [0x00674840]
static bool IsLuaContext_00674840(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009709b0);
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

// src: GUESS (confidence: medium) [0x006748e0]
static const char* LuaContextTypeName_006748e0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006789e0>::pfn) {
        MetaTableFnHolder<ExposedType_006789e0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009709bc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009709c8;
    return name;
}

// src: GUESS (confidence: medium) [0x00674a00]
static const char* TypeNameAt_00674a00(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00970ab0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00970abc;
    return name;
}

// src: GUESS (confidence: medium) [0x00675270]
static LuaContext* ToLuaContext_00675270(lua_State* L, int idx) {
    LuaContext* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaContext_00674840(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00970048);
            object = (LuaContext*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00970050, TypeNameAt_00674a00(L, idx), LuaContextTypeName_006748e0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaContext*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00970080);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00674920]
static bool IsLuaObject_00675700_00674920(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00970a60);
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

// src: GUESS (confidence: medium) [0x006749c0]
static const char* LuaObject_00675700TypeName_006749c0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00970a6c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00970a78;
    return name;
}

// src: GUESS (confidence: medium) [0x00675700]
static LuaObject_00675700* ToLuaObject_00675700_00675700(lua_State* L, int idx) {
    LuaObject_00675700* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_00675700_00674920(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009709dc);
            object = (LuaObject_00675700*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009709e4, TypeNameAt_00674a00(L, idx), LuaObject_00675700TypeName_006749c0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_00675700*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00970a14);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x00675450]
static int CallLuaContext_00675450(lua_State* L, void (LuaContext::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_00970338, name);
            return 0;
        }
        LogError(kCalledOnNull_00970370, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009703d8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00676410]
int __cdecl LuaSetShutdown_00676410(lua_State* L) {
    return CallLuaContext_00675450(L, &LuaContext::SetShutdown, "LuaContext::SetShutdown");
}

// src: GUESS (confidence: medium) [0x00676490]
int __cdecl LuaSetUpdate_00676490(lua_State* L) {
    return CallLuaContext_00675450(L, &LuaContext::SetUpdate, "LuaContext::SetUpdate");
}

// src: GUESS (confidence: medium) [0x006765d0]
int __cdecl LuaSetPostInit_006765d0(lua_State* L) {
    return CallLuaContext_00675450(L, &LuaContext::SetPostInit, "LuaContext::SetPostInit");
}

// src: GUESS (confidence: medium) [0x00676650]
int __cdecl LuaSetInputHandler_00676650(lua_State* L) {
    return CallLuaContext_00675450(L, &LuaContext::SetInputHandler, "LuaContext::SetInputHandler");
}

// src: GUESS (confidence: medium) [0x006766d0]
int __cdecl LuaSetShowHideHandler_006766d0(lua_State* L) {
    return CallLuaContext_00675450(L, &LuaContext::SetShowHideHandler, "LuaContext::SetShowHideHandler");
}

// src: GUESS (confidence: medium) [0x00675510]
static int CallLuaContext_00675510(lua_State* L, void (LuaContext::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_00970854, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00970928, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00676810]
int __cdecl LuaCallShowHideHandler_00676810(lua_State* L) {
    return CallLuaContext_00675510(L, &LuaContext::CallShowHideHandler, "LuaContext::CallShowHideHandler");
}

// src: GUESS (confidence: medium) [0x00676890]
int __cdecl LuaCallParentShowHideHandler_00676890(lua_State* L) {
    return CallLuaContext_00675510(L, &LuaContext::CallParentShowHideHandler, "LuaContext::CallParentShowHideHandler");
}

// src: GUESS (confidence: medium) [0x00677630]
int __cdecl LuaReload_00677630(lua_State* L) {
    if (lua_gettop(L) == 1) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            self->Reload();
            return 0;
        }
        LogError(kCalledOnNull_009703a4, "LuaContext::Reload");
        return 0;
    }
    LogError(kWrongArgumentCount_00970440, "LuaContext::Reload", lua_gettop(L));
    return 0;
}
