// Lua bindings of two of ControlBase's inline getters (GetToolTipString, HasMouseOver).
// The helpers that check and fetch the control are copies of the ones in f_0069a390.cpp: they
// are static there, and this file's functions call them.
// c5d-cflags: -/GL -/EHsc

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
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
void __cdecl lua_pushboolean(lua_State* L, int b);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// A control's tool tip.
// src: GUESS (confidence: low)
struct ToolTip_0069ccc0 {
    int m_i0;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};

// src: EXE
class ControlBase {
public:
    const char* GetToolTipString() {  // src: EXE
        if (m_pToolTip)
            return m_pToolTip->m_szText;
        return 0;
    }
    bool HasMouseOver() { return m_bMouseOver; }  // src: EXE

    char m_pad0[0x40];  // src: GUESS (confidence: low)
    unsigned int : 16;
    unsigned int m_bMouseOver : 1;  // src: GUESS (confidence: low)
    char m_pad44[0x10];  // src: GUESS (confidence: low)
    ToolTip_0069ccc0* m_pToolTip;  // src: GUESS (confidence: low)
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

// Each function has a copy of its own of these texts.
extern const char kBaseTypeKey_0097b0a8[];  // src: GUESS (confidence: medium) [0x0097b0a8]
extern const char kCannotCast_0097a494[];  // src: GUESS (confidence: medium) [0x0097a494]
extern const char kDataKey_0097a48c[];  // src: GUESS (confidence: medium) [0x0097a48c]
extern const char kTypeNameKey_0097b0b4[];  // src: GUESS (confidence: medium) [0x0097b0b4]
extern const char kTypeNameKey_0097b164[];  // src: GUESS (confidence: medium) [0x0097b164]
extern const char kUnknownType_0097b0c0[];  // src: GUESS (confidence: medium) [0x0097b0c0]
extern const char kUnknownType_0097b170[];  // src: GUESS (confidence: medium) [0x0097b170]
extern const char kWrongPointerType_0097a4c4[];  // src: GUESS (confidence: medium) [0x0097a4c4]
extern const char kCalledOnNull_0097af30[];  // src: GUESS (confidence: medium) [0x0097af30]
extern const char kWrongArgumentCount_0097af98[];  // src: GUESS (confidence: medium) [0x0097af98]
extern const char kCalledOnNull_0097a9c8[];  // src: GUESS (confidence: medium) [0x0097a9c8]
extern const char kWrongArgumentCount_0097aa30[];  // src: GUESS (confidence: medium) [0x0097aa30]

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

// src: GUESS (confidence: medium) [0x00699720]
static const char* ControlBaseTypeName_00699720(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_00677f60>::pfn) {
        MetaTableFnHolder<ExposedType_00677f60>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097b0b4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097b0c0;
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

// src: GUESS (confidence: medium) [0x0069a2e0]
static ControlBase* ToControlBase_0069a2e0(lua_State* L, int idx) {
    ControlBase* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsControlBase_00699680(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097a48c);
            object = (ControlBase*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097a494, TypeNameAt_00699900(L, idx), ControlBaseTypeName_00699720(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ControlBase*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097a4c4);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x0069ccc0]
int __cdecl LuaGetToolTipString_0069ccc0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushstring(L, self->GetToolTipString());
            return 1;
        }
        LogError(kCalledOnNull_0097af30, "ControlBase::GetToolTipString");
        return 0;
    }
    LogError(kWrongArgumentCount_0097af98, "ControlBase::GetToolTipString", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069cd90]
int __cdecl LuaHasMouseOver_0069cd90(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            lua_pushboolean(L, self->HasMouseOver());
            return 1;
        }
        LogError(kCalledOnNull_0097a9c8, "ControlBase::HasMouseOver");
        return 0;
    }
    LogError(kWrongArgumentCount_0097aa30, "ControlBase::HasMouseOver", lua_gettop(L));
    return 0;
}

