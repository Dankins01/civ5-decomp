// Lua bindings of ControlBase's const getters, which go through the const ControlBase type.
// IsControlBase_00699680 and TypeNameAt_00699900 are copies of the ones in f_0069a390.cpp:
// they are static there, and this file's functions call them.
// c5d-cflags: -/GL -/EHsc

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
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

// A control's ID.
// src: GUESS (confidence: low)
struct ControlID_0069e250 {
    int m_i0;  // src: GUESS (confidence: low)
    const char* m_szName;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: medium)
class ControlBase {
public:
    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int : 14;
    unsigned int m_bToolTipEnabled : 1;  // src: GUESS (confidence: low)
    unsigned int : 2;
    unsigned int m_bDisabled : 1;  // src: GUESS (confidence: low)
    unsigned int : 1;
    unsigned int m_bModal : 1;  // src: GUESS (confidence: low)
    char m_pad44[0x14];  // src: GUESS (confidence: low)
    ControlID_0069e250* m_pID;  // src: GUESS (confidence: low)
};

class ExposedType_00677f60;  // src: GUESS (confidence: low)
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

// An empty text (named as elsewhere in the repo).
extern "C" char aDefault_00a498c2[];  // src: GUESS (confidence: low) [0x0097913a]

// Each function has a copy of its own of these texts.
extern const char kBaseTypeKey_0097b0a8[];  // src: GUESS (confidence: medium) [0x0097b0a8]
extern const char kBaseTypeKey_0097b140[];  // src: GUESS (confidence: medium) [0x0097b140]
extern const char kTypeNameKey_0097b14c[];  // src: GUESS (confidence: medium) [0x0097b14c]
extern const char kUnknownType_0097b158[];  // src: GUESS (confidence: medium) [0x0097b158]
extern const char kTypeNameKey_0097b164[];  // src: GUESS (confidence: medium) [0x0097b164]
extern const char kUnknownType_0097b170[];  // src: GUESS (confidence: medium) [0x0097b170]
extern const char kDataKey_0097b0cc[];  // src: GUESS (confidence: medium) [0x0097b0cc]
extern const char kCannotCast_0097b0d4[];  // src: GUESS (confidence: medium) [0x0097b0d4]
extern const char kWrongPointerType_0097b104[];  // src: GUESS (confidence: medium) [0x0097b104]
extern const char kCalledOnNull_0097ade8[];  // src: GUESS (confidence: medium) [0x0097ade8]
extern const char kWrongArgumentCount_0097ae50[];  // src: GUESS (confidence: medium) [0x0097ae50]
extern const char kCalledOnNull_0097ae1c[];  // src: GUESS (confidence: medium) [0x0097ae1c]
extern const char kWrongArgumentCount_0097aec0[];  // src: GUESS (confidence: medium) [0x0097aec0]

// src: GUESS (confidence: medium) [0x00699680]
static bool IsControlBase_00699680(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097b0a8);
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

// A ControlBase also passes as a const ControlBase.
// src: GUESS (confidence: medium) [0x00699760]
static bool IsConstControlBase_00699760(lua_State* L, int idx) {
    if (IsControlBase_00699680(L, idx))
        return true;
    if (MetaTableFnHolder<const ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<const ExposedType_00677f60>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097b140);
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

// src: GUESS (confidence: medium) [0x00699820]
static const char* ConstControlBaseTypeName_00699820(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<const ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<const ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097b14c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b158;
    return name;
}

// src: GUESS (confidence: medium) [0x00699900]
static const char* TypeNameAt_00699900(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097b164);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b170;
    return name;
}

// src: GUESS (confidence: medium) [0x0069a710]
static const ControlBase* ToConstControlBase_0069a710(lua_State* L, int idx) {
    const ControlBase* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsConstControlBase_00699760(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097b0cc);
            object = (const ControlBase*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097b0d4, TypeNameAt_00699900(L, idx), ConstControlBaseTypeName_00699820(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (const ControlBase*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097b104);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0069e250]
int __cdecl LuaGetID_0069e250(lua_State* L) {
    if (lua_gettop(L) == 1) {
        const ControlBase* self = ToConstControlBase_0069a710(L, 1);
        if (self) {
            lua_pushstring(L, self->m_pID ? self->m_pID->m_szName : aDefault_00a498c2);
            return 1;
        }
        LogError(kCalledOnNull_0097ade8, "ControlBase::GetID");
        return 0;
    }
    LogError(kWrongArgumentCount_0097ae50, "ControlBase::GetID", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069e2e0]
int __cdecl LuaIsDisabled_0069e2e0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        const ControlBase* self = ToConstControlBase_0069a710(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_bDisabled);
            return 1;
        }
        LogError(kCalledOnNull_0097ae1c, "ControlBase::IsDisabled");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aec0, "ControlBase::IsDisabled", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069e350]
int __cdecl LuaIsModal_0069e350(lua_State* L) {
    if (lua_gettop(L) == 1) {
        const ControlBase* self = ToConstControlBase_0069a710(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_bModal);
            return 1;
        }
        LogError(kCalledOnNull_0097ae1c, "ControlBase::IsModal");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aec0, "ControlBase::IsModal", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069e3c0]
int __cdecl LuaIsToolTipEnabled_0069e3c0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        const ControlBase* self = ToConstControlBase_0069a710(L, 1);
        if (self) {
            lua_pushboolean(L, self->m_bToolTipEnabled);
            return 1;
        }
        LogError(kCalledOnNull_0097ae1c, "ControlBase::IsToolTipEnabled");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aec0, "ControlBase::IsToolTipEnabled", lua_gettop(L));
    return 0;
}
