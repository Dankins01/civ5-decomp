// The Lua function UIManager.PushModal(context [, exclusive]): pushes a context on the UI
// manager's modal stack. The helpers that check and fetch the context are copies of the ones in
// f_0067f650.cpp: they are static there, and this file's function calls them.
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

// src: GUESS (confidence: low)
class LuaObject_0067f7e0 {
};

// src: GUESS (confidence: low)
class UIManager {
public:
    void PushModal(LuaObject_0067f7e0* pModal, bool bExclusive);  // src: GUESS (confidence: medium) [0x00683a30]
};

// src: GUESS (confidence: low)
struct GlobalState_0055bbf0 : public UIManager {
};

// src: GUESS (confidence: medium) [0x02c5941c]
extern GlobalState_0055bbf0* g_pState_0055bbf0;

class ExposedType_00677f60;  // src: GUESS (confidence: low)

// A value on the Lua stack.
// src: GUESS (confidence: medium)
class LuaRef {
public:
    LuaRef(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x00869fb0]
    operator LuaObject_0067f7e0*() const;  // src: GUESS (confidence: low)

private:
    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};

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
extern const char kBaseTypeKey_00973748[];  // src: GUESS (confidence: medium) [0x00973748]
extern const char kCannotCast_00973630[];  // src: GUESS (confidence: medium) [0x00973630]
extern const char kDataKey_00973628[];  // src: GUESS (confidence: medium) [0x00973628]
extern const char kTypeNameKey_00973754[];  // src: GUESS (confidence: medium) [0x00973754]
extern const char kTypeNameKey_009737b4[];  // src: GUESS (confidence: medium) [0x009737b4]
extern const char kUnknownType_00973760[];  // src: GUESS (confidence: medium) [0x00973760]
extern const char kUnknownType_009737c0[];  // src: GUESS (confidence: medium) [0x009737c0]
extern const char kWrongPointerType_0097355c[];  // src: GUESS (confidence: medium) [0x0097355c]

// src: GUESS (confidence: medium) [0x0067ceb0]
static const char* TypeNameAt_0067ceb0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009737b4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009737c0;
    return name;
}

// src: GUESS (confidence: medium) [0x0067dac0]
static bool IsLuaObject_0067f7e0_0067dac0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00973748);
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

// src: GUESS (confidence: medium) [0x0067db60]
static const char* LuaObject_0067f7e0TypeName_0067db60(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00973754);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00973760;
    return name;
}

// src: GUESS (confidence: medium) [0x0067f7e0]
static LuaObject_0067f7e0* ToLuaObject_0067f7e0_0067f7e0(lua_State* L, int idx) {
    LuaObject_0067f7e0* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsLuaObject_0067f7e0_0067dac0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00973628);
            object = (LuaObject_0067f7e0*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00973630, TypeNameAt_0067ceb0(L, idx), LuaObject_0067f7e0TypeName_0067db60(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (LuaObject_0067f7e0*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097355c);
    }
    return object;
}

inline LuaRef::operator LuaObject_0067f7e0*() const {
    return ToLuaObject_0067f7e0_0067f7e0(m_L, m_idx);
}

// src: GUESS (confidence: low) [0x00683d10]
int __cdecl LuaPushModal_00683d10(lua_State* L) {
    if (lua_gettop(L) > 2) {
        LuaObject_0067f7e0* pModal = LuaRef(L, 2);
        g_pState_0055bbf0->PushModal(pModal, lua_toboolean(L, 3) != 0);
    } else {
        g_pState_0055bbf0->PushModal(LuaRef(L, 2), false);
    }
    return 0;
}
