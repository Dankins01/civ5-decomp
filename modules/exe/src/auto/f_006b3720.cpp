// Lua bindings of ScrollPanelControl.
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

// src: EXE (confidence: high)
class ScrollPanelControl {
public:
    void HideScrollBar(bool);  // src: EXE (confidence: high) [0x006b1ec0]
    void SetScrollValue(float);  // src: EXE (confidence: high) [0x006b39a0]
    void RegisterUpEndCallback(LuaRef);  // src: EXE (confidence: high) [0x006b2090]
    void RegisterDownEndCallback(LuaRef);  // src: EXE (confidence: high) [0x006b20b0]
    void CalculateInternalSize();  // src: EXE (confidence: high) [0x006b4380]
};

class ExposedType_006b47f0;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_00980c34[];  // src: GUESS (confidence: medium) [0x00980c34]
extern const char kWrongArgumentCount_00980c68[];  // src: GUESS (confidence: medium) [0x00980c68]
extern const char kCalledOnNull_00980d08[];  // src: GUESS (confidence: medium) [0x00980d08]
extern const char kCalledOnNull_00980d3c[];  // src: GUESS (confidence: medium) [0x00980d3c]
extern const char kWrongArgumentCount_00980d70[];  // src: GUESS (confidence: medium) [0x00980d70]
extern const char kWrongArgumentCount_00980e10[];  // src: GUESS (confidence: medium) [0x00980e10]
extern const char kCalledOnNull_00980fe4[];  // src: GUESS (confidence: medium) [0x00980fe4]
extern const char kInvalidArgument_00981080[];  // src: GUESS (confidence: medium) [0x00981080]
extern const char kWrongArgumentCount_009810b8[];  // src: GUESS (confidence: medium) [0x009810b8]
extern const char kDataKey_00981120[];  // src: GUESS (confidence: medium) [0x00981120]
extern const char kCannotCast_00981128[];  // src: GUESS (confidence: medium) [0x00981128]
extern const char kWrongPointerType_00981158[];  // src: GUESS (confidence: medium) [0x00981158]
extern const char kBaseTypeKey_009811a4[];  // src: GUESS (confidence: medium) [0x009811a4]
extern const char kTypeNameKey_009811b0[];  // src: GUESS (confidence: medium) [0x009811b0]
extern const char kUnknownType_009811bc[];  // src: GUESS (confidence: medium) [0x009811bc]
extern const char kTypeNameKey_009811c8[];  // src: GUESS (confidence: medium) [0x009811c8]
extern const char kUnknownType_009811d4[];  // src: GUESS (confidence: medium) [0x009811d4]

// src: GUESS (confidence: medium) [0x006b1f50]
static bool IsScrollPanelControl_006b1f50(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b47f0>::pfn) {
        MetaTableFnHolder<ExposedType_006b47f0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009811a4);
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

// src: GUESS (confidence: medium) [0x006b2000]
static const char* ScrollPanelControlTypeName_006b2000(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b47f0>::pfn) {
        MetaTableFnHolder<ExposedType_006b47f0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009811b0);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009811bc;
    return name;
}

// src: GUESS (confidence: medium) [0x006b2040]
static const char* TypeNameAt_006b2040(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009811c8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009811d4;
    return name;
}

// src: GUESS (confidence: medium) [0x006b2350]
static ScrollPanelControl* ToScrollPanelControl_006b2350(lua_State* L, int idx) {
    ScrollPanelControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsScrollPanelControl_006b1f50(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00981120);
            object = (ScrollPanelControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00981128, TypeNameAt_006b2040(L, idx), ScrollPanelControlTypeName_006b2000(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ScrollPanelControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00981158);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006b3720]
static int CallScrollPanelControl_006b3720(lua_State* L, void (ScrollPanelControl::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_00980d08, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00980d70, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b3e90]
int __cdecl LuaHideScrollBar_006b3e90(lua_State* L) {
    return CallScrollPanelControl_006b3720(L, &ScrollPanelControl::HideScrollBar, "ScrollPanelControl::HideScrollBar");
}

// src: GUESS (confidence: medium) [0x006b37a0]
static int CallScrollPanelControl_006b37a0(lua_State* L, void (ScrollPanelControl::*method)(float), const char* name) {
    if (lua_gettop(L) == 2) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            (self->*method)((float)lua_tonumber(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00980d3c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00980e10, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b3eb0]
int __cdecl LuaSetScrollValue_006b3eb0(lua_State* L) {
    return CallScrollPanelControl_006b37a0(L, &ScrollPanelControl::SetScrollValue, "ScrollPanelControl::SetScrollValue");
}

// src: GUESS (confidence: medium) [0x006b3810]
static int CallScrollPanelControl_006b3810(lua_State* L, void (ScrollPanelControl::*method)(LuaRef), const char* name) {
    if (lua_gettop(L) == 2) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            bool valid = true;
            LuaRef a(L, 2);
            CheckRef_00674b40(&a, &valid);
            if (valid) {
                (self->*method)(a);
                return 0;
            }
            LogError(kInvalidArgument_00981080, name);
            return 0;
        }
        LogError(kCalledOnNull_00980fe4, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009810b8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b4250]
int __cdecl LuaRegisterUpEndCallback_006b4250(lua_State* L) {
    return CallScrollPanelControl_006b3810(L, &ScrollPanelControl::RegisterUpEndCallback, "ScrollPanelControl::RegisterUpEndCallback");
}

// src: GUESS (confidence: medium) [0x006b4270]
int __cdecl LuaRegisterDownEndCallback_006b4270(lua_State* L) {
    return CallScrollPanelControl_006b3810(L, &ScrollPanelControl::RegisterDownEndCallback, "ScrollPanelControl::RegisterDownEndCallback");
}

// src: GUESS (confidence: medium) [0x006b4740]
int __cdecl LuaCalculateInternalSize_006b4740(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            self->CalculateInternalSize();
            return 0;
        }
        LogError(kCalledOnNull_00980c34, "ScrollPanelControl::CalculateInternalSize");
        return 0;
    }
    LogError(kWrongArgumentCount_00980c68, "ScrollPanelControl::CalculateInternalSize", lua_gettop(L));
    return 0;
}
