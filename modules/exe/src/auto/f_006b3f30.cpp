// Lua bindings of ScrollPanelControl's inline getters (GetScrollValue, GetRatio, GetScrollBar,
// GetUpButton, GetDownButton). The helpers that check and fetch the control are copies of the
// ones in f_006b3720.cpp: they are static there, and this file's functions call them.
// c5d-cflags: -/GL -/arch:SSE2 +/arch:SSE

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
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushlightuserdata(lua_State* L, void* p);  // src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);  // src: LIB
int __cdecl lua_setmetatable(lua_State* L, int objindex);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class SliderControl;
// src: EXE
class ButtonControl;

// src: EXE
class ScrollPanelControl {
public:
    float GetScrollValue() { return m_fScrollValue; }  // src: EXE
    float GetRatio() { return m_fRatio; }  // src: EXE
    SliderControl* GetScrollBar() { return m_pScrollBar; }  // src: EXE
    ButtonControl* GetUpButton() { return m_pUpButton; }  // src: EXE
    ButtonControl* GetDownButton() { return m_pDownButton; }  // src: EXE

    char m_pad0[0xa4];  // src: GUESS (confidence: low)
    float m_fScrollValue;  // src: GUESS (confidence: low)
    float m_fRatio;  // src: GUESS (confidence: low)
    char m_padac[0x1c];  // src: GUESS (confidence: low)
    ButtonControl* m_pUpButton;  // src: GUESS (confidence: low)
    ButtonControl* m_pDownButton;  // src: GUESS (confidence: low)
    SliderControl* m_pScrollBar;  // src: GUESS (confidence: low)
};


class ExposedType_006b47f0;  // src: GUESS (confidence: low)
class ExposedType_006b5e10;  // src: GUESS (confidence: low)
class ExposedType_006937e0;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_009811a4[];  // src: GUESS (confidence: medium) [0x009811a4]
extern const char kCannotCast_00981128[];  // src: GUESS (confidence: medium) [0x00981128]
extern const char kDataKey_00981120[];  // src: GUESS (confidence: medium) [0x00981120]
extern const char kTypeNameKey_009811b0[];  // src: GUESS (confidence: medium) [0x009811b0]
extern const char kTypeNameKey_009811c8[];  // src: GUESS (confidence: medium) [0x009811c8]
extern const char kUnknownType_009811bc[];  // src: GUESS (confidence: medium) [0x009811bc]
extern const char kUnknownType_009811d4[];  // src: GUESS (confidence: medium) [0x009811d4]
extern const char kWrongPointerType_00981158[];  // src: GUESS (confidence: medium) [0x00981158]
extern const char g_szCData_00981194[];  // src: GUESS (confidence: medium) [0x00981194]
extern const char g_szCData_0098119c[];  // src: GUESS (confidence: medium) [0x0098119c]
extern const char kCalledOnNull_00980e78[];  // src: GUESS (confidence: medium) [0x00980e78]
extern const char kWrongArgumentCount_00980ee0[];  // src: GUESS (confidence: medium) [0x00980ee0]
extern const char kCalledOnNull_00980eac[];  // src: GUESS (confidence: medium) [0x00980eac]
extern const char kWrongArgumentCount_00980f48[];  // src: GUESS (confidence: medium) [0x00980f48]
extern const char kCalledOnNull_00980fb0[];  // src: GUESS (confidence: medium) [0x00980fb0]
extern const char kWrongArgumentCount_00981018[];  // src: GUESS (confidence: medium) [0x00981018]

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

// Pushes the object table for a SliderControl.
// src: GUESS (confidence: medium) [0x006b2400]
static void PushSliderControl_006b2400(lua_State* L, SliderControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_00981194);
    if (MetaTableFnHolder<ExposedType_006b5e10>::pfn) {
        MetaTableFnHolder<ExposedType_006b5e10>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// Pushes the object table for a ButtonControl.
// src: GUESS (confidence: medium) [0x006b2440]
static void PushButtonControl_006b2440(lua_State* L, ButtonControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_0098119c);
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x006b3f30]
int __cdecl LuaGetScrollValue_006b3f30(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            lua_pushnumber(L, self->GetScrollValue());
            return 1;
        }
        LogError(kCalledOnNull_00980e78, "ScrollPanelControl::GetScrollValue");
        return 0;
    }
    LogError(kWrongArgumentCount_00980ee0, "ScrollPanelControl::GetScrollValue", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b3fa0]
int __cdecl LuaGetScrollBar_006b3fa0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            PushSliderControl_006b2400(L, self->GetScrollBar());
            return 1;
        }
        LogError(kCalledOnNull_00980eac, "ScrollPanelControl::GetScrollBar");
        return 0;
    }
    LogError(kWrongArgumentCount_00980f48, "ScrollPanelControl::GetScrollBar", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b4060]
int __cdecl LuaGetUpButton_006b4060(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            PushButtonControl_006b2440(L, self->GetUpButton());
            return 1;
        }
        LogError(kCalledOnNull_00980fb0, "ScrollPanelControl::GetUpButton");
        return 0;
    }
    LogError(kWrongArgumentCount_00981018, "ScrollPanelControl::GetUpButton", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b4120]
int __cdecl LuaGetDownButton_006b4120(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            PushButtonControl_006b2440(L, self->GetDownButton());
            return 1;
        }
        LogError(kCalledOnNull_00980fb0, "ScrollPanelControl::GetDownButton");
        return 0;
    }
    LogError(kWrongArgumentCount_00981018, "ScrollPanelControl::GetDownButton", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b41e0]
int __cdecl LuaGetRatio_006b41e0(lua_State* L) {
    if (lua_gettop(L) == 1) {
        ScrollPanelControl* self = ToScrollPanelControl_006b2350(L, 1);
        if (self) {
            lua_pushnumber(L, self->GetRatio());
            return 1;
        }
        LogError(kCalledOnNull_00980e78, "ScrollPanelControl::GetRatio");
        return 0;
    }
    LogError(kWrongArgumentCount_00980ee0, "ScrollPanelControl::GetRatio", lua_gettop(L));
    return 0;
}

