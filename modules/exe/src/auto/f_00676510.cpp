// Lua bindings of LuaContext's inline methods (ClearUpdate, IsHotLoad, DoDeferredLoad). The
// helpers that check and fetch the context are copies of the ones in f_00675450.cpp: they are
// static there, and this file's functions call them.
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
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
class LuaRef_00905220 {
public:
    void Release();  // src: GUESS (confidence: low) [0x0086b230]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// The UI's global state.
// src: GUESS (confidence: low)
struct GlobalState_0055bbf0 {
    char m_pad0[0x6e4];  // src: GUESS (confidence: low)
    // Whether the UI was reloaded in place (a hot load).
    bool m_bHotLoad;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

// src: EXE
class LuaContext {
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    // Loads the context's Lua file.
    virtual void Load();  // src: GUESS (confidence: low)

    void ClearUpdate() {  // src: EXE
        m_kUpdate.Release();
        m_bHasUpdate = false;
    }
    bool IsHotLoad() { return g_pState_0055bbf0->m_bHotLoad; }  // src: EXE
    void DoDeferredLoad() {  // src: EXE
        if (!m_bLoaded && m_bDeferredLoad) {
            m_bDeferredLoad = false;
            Load();
        }
    }

    char m_pad4[0x3c];  // src: GUESS (confidence: low)
    unsigned int m_bLoaded : 1;  // src: GUESS (confidence: low)
    unsigned int : 22;
    unsigned int m_bHasUpdate : 1;  // src: GUESS (confidence: low)
    unsigned int : 4;
    unsigned int m_bDeferredLoad : 1;  // src: GUESS (confidence: low)
    unsigned int : 3;
    char m_pad44[0x4c];  // src: GUESS (confidence: low)
    LuaRef_00905220 m_kUpdate;  // src: GUESS (confidence: low)
};

class ExposedType_006789e0;  // src: GUESS (confidence: low)
namespace FLua {
namespace Details {
// src: EXE
template <class T>
class MetaTableFnHolder {
public:
    static void(__cdecl* pfn)(lua_State* L);  // src: GUESS (confidence: medium)
};
}  // namespace Details
}  // namespace FLua
using FLua::Details::MetaTableFnHolder;

// Each function has a copy of its own of these texts.
extern const char kBaseTypeKey_009709b0[];  // src: GUESS (confidence: medium) [0x009709b0]
extern const char kCannotCast_00970050[];  // src: GUESS (confidence: medium) [0x00970050]
extern const char kDataKey_00970048[];  // src: GUESS (confidence: medium) [0x00970048]
extern const char kTypeNameKey_009709bc[];  // src: GUESS (confidence: medium) [0x009709bc]
extern const char kTypeNameKey_00970ab0[];  // src: GUESS (confidence: medium) [0x00970ab0]
extern const char kUnknownType_009709c8[];  // src: GUESS (confidence: medium) [0x009709c8]
extern const char kUnknownType_00970abc[];  // src: GUESS (confidence: medium) [0x00970abc]
extern const char kWrongPointerType_00970080[];  // src: GUESS (confidence: medium) [0x00970080]
extern const char kCalledOnNull_009703a4[];  // src: GUESS (confidence: medium) [0x009703a4]
extern const char kWrongArgumentCount_00970440[];  // src: GUESS (confidence: medium) [0x00970440]
extern const char kCalledOnNull_00970820[];  // src: GUESS (confidence: medium) [0x00970820]
extern const char kWrongArgumentCount_00970888[];  // src: GUESS (confidence: medium) [0x00970888]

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

// src: GUESS (confidence: medium) [0x00676510]
int __cdecl LuaClearUpdate_00676510(lua_State* L) {
    if (lua_gettop(L) == 1) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            self->ClearUpdate();
            return 0;
        }
        LogError(kCalledOnNull_009703a4, "LuaContext::ClearUpdate");
        return 0;
    }
    LogError(kWrongArgumentCount_00970440, "LuaContext::ClearUpdate", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00676750]
int __cdecl LuaIsHotLoad_00676750(lua_State* L) {
    if (lua_gettop(L) == 1) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            lua_pushboolean(L, self->IsHotLoad());
            return 1;
        }
        LogError(kCalledOnNull_00970820, "LuaContext::IsHotLoad");
        return 0;
    }
    LogError(kWrongArgumentCount_00970888, "LuaContext::IsHotLoad", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00676910]
int __cdecl LuaDoDeferredLoad_00676910(lua_State* L) {
    if (lua_gettop(L) == 1) {
        LuaContext* self = ToLuaContext_00675270(L, 1);
        if (self) {
            self->DoDeferredLoad();
            return 0;
        }
        LogError(kCalledOnNull_009703a4, "LuaContext::DoDeferredLoad");
        return 0;
    }
    LogError(kWrongArgumentCount_00970440, "LuaContext::DoDeferredLoad", lua_gettop(L));
    return 0;
}

