// Lua bindings of PullDownControl's inline methods (ClearEntries, GetGrid, GetScrollPanel,
// GetStack). The helpers that check and fetch the control are copies of the ones in
// f_006aeb60.cpp: they are static there, and this file's functions call them.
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
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
void __cdecl lua_pushlightuserdata(lua_State* L, void* p);  // src: LIB
void __cdecl lua_setfield(lua_State* L, int idx, const char* k);  // src: LIB
int __cdecl lua_setmetatable(lua_State* L, int objindex);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE
class ControlBase {
public:
    void DestroyAllChildren();  // src: EXE [0x0069b8c0]
};

// src: EXE
class GridControl : public ControlBase {
public:
    char m_pad0[0x27c];  // src: GUESS (confidence: low)
};

// src: EXE
class ScrollPanelControl : public ControlBase {
public:
    char m_pad0[0xd4];  // src: GUESS (confidence: low)
};

// src: EXE
class StackControl : public ControlBase {
public:
    char m_pad0[4];  // src: GUESS (confidence: low)
};

// A pull-down: a button with a grid that holds a scroll panel and the stack of entries.
// src: EXE
class PullDownControl {
public:
    void ClearEntries() { m_kStack.DestroyAllChildren(); }  // src: EXE
    GridControl* GetGrid() { return &m_kGrid; }  // src: EXE
    ScrollPanelControl* GetScrollPanel() { return &m_kScrollPanel; }  // src: EXE
    StackControl* GetStack() { return &m_kStack; }  // src: EXE

    char m_pad0[0x98];  // src: GUESS (confidence: low)
    GridControl m_kGrid;  // src: GUESS (confidence: low)
    ScrollPanelControl m_kScrollPanel;  // src: GUESS (confidence: low)
    StackControl m_kStack;  // src: GUESS (confidence: low)
};

class ExposedType_006a88c0;  // src: GUESS (confidence: low)
class ExposedType_006b47f0;  // src: GUESS (confidence: low)
class ExposedType_006b87d0;  // src: GUESS (confidence: low)

class ExposedType_006af6b0;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_0097fae8[];  // src: GUESS (confidence: medium) [0x0097fae8]
extern const char kCannotCast_0097faa0[];  // src: GUESS (confidence: medium) [0x0097faa0]
extern const char kDataKey_0097fa98[];  // src: GUESS (confidence: medium) [0x0097fa98]
extern const char kTypeNameKey_0097faf4[];  // src: GUESS (confidence: medium) [0x0097faf4]
extern const char kTypeNameKey_0097fba4[];  // src: GUESS (confidence: medium) [0x0097fba4]
extern const char kUnknownType_0097fb00[];  // src: GUESS (confidence: medium) [0x0097fb00]
extern const char kUnknownType_0097fbb0[];  // src: GUESS (confidence: medium) [0x0097fbb0]
extern const char kWrongPointerType_0097f9ec[];  // src: GUESS (confidence: medium) [0x0097f9ec]
extern const char g_szCData_0097fad8[];  // src: GUESS (confidence: medium) [0x0097fad8]
extern const char g_szCData_0097fa90[];  // src: GUESS (confidence: medium) [0x0097fa90]
extern const char g_szCData_0097fae0[];  // src: GUESS (confidence: medium) [0x0097fae0]
extern const char kCalledOnNull_0097f560[];  // src: GUESS (confidence: medium) [0x0097f560]
extern const char kWrongArgumentCount_0097f5c8[];  // src: GUESS (confidence: medium) [0x0097f5c8]
extern const char kCalledOnNull_0097f880[];  // src: GUESS (confidence: medium) [0x0097f880]
extern const char kWrongArgumentCount_0097f8e8[];  // src: GUESS (confidence: medium) [0x0097f8e8]
extern const char kCalledOnNull_0097f8b4[];  // src: GUESS (confidence: medium) [0x0097f8b4]
extern const char kWrongArgumentCount_0097f950[];  // src: GUESS (confidence: medium) [0x0097f950]
extern const char kCalledOnNull_0097f9b8[];  // src: GUESS (confidence: medium) [0x0097f9b8]
extern const char kWrongArgumentCount_0097fa28[];  // src: GUESS (confidence: medium) [0x0097fa28]

// src: GUESS (confidence: medium) [0x006ad8e0]
static bool IsPullDownControl_006ad8e0(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006af6b0>::pfn) {
        MetaTableFnHolder<ExposedType_006af6b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097fae8);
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

// src: GUESS (confidence: medium) [0x006ad980]
static const char* PullDownControlTypeName_006ad980(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006af6b0>::pfn) {
        MetaTableFnHolder<ExposedType_006af6b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097faf4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fb00;
    return name;
}

// src: GUESS (confidence: medium) [0x006adab0]
static const char* TypeNameAt_006adab0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097fba4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097fbb0;
    return name;
}

// src: GUESS (confidence: medium) [0x006adcd0]
static PullDownControl* ToPullDownControl_006adcd0(lua_State* L, int idx) {
    PullDownControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsPullDownControl_006ad8e0(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097fa98);
            object = (PullDownControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097faa0, TypeNameAt_006adab0(L, idx), PullDownControlTypeName_006ad980(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (PullDownControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097f9ec);
    }
    return object;
}

// Pushes the object table for a ScrollPanelControl.
// src: GUESS (confidence: medium) [0x006adc90]
static void PushScrollPanelControl_006adc90(lua_State* L, ScrollPanelControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_0097fa90);
    if (MetaTableFnHolder<ExposedType_006b47f0>::pfn) {
        MetaTableFnHolder<ExposedType_006b47f0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// Pushes the object table for a GridControl.
// src: GUESS (confidence: medium) [0x006addc0]
static void PushGridControl_006addc0(lua_State* L, GridControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_0097fad8);
    if (MetaTableFnHolder<ExposedType_006a88c0>::pfn) {
        MetaTableFnHolder<ExposedType_006a88c0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// Pushes the object table for a StackControl.
// src: GUESS (confidence: medium) [0x006ade00]
static void PushStackControl_006ade00(lua_State* L, StackControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_0097fae0);
    if (MetaTableFnHolder<ExposedType_006b87d0>::pfn) {
        MetaTableFnHolder<ExposedType_006b87d0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x006aef70]
int __cdecl LuaClearEntries_006aef70(lua_State* L) {
    if (lua_gettop(L) == 1) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            self->ClearEntries();
            return 0;
        }
        LogError(kCalledOnNull_0097f560, "PullDownControl::ClearEntries");
        return 0;
    }
    LogError(kWrongArgumentCount_0097f5c8, "PullDownControl::ClearEntries", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006af080]
int __cdecl LuaGetGrid_006af080(lua_State* L) {
    if (lua_gettop(L) == 1) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            PushGridControl_006addc0(L, self->GetGrid());
            return 1;
        }
        LogError(kCalledOnNull_0097f880, "PullDownControl::GetGrid");
        return 0;
    }
    LogError(kWrongArgumentCount_0097f8e8, "PullDownControl::GetGrid", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006af140]
int __cdecl LuaGetScrollPanel_006af140(lua_State* L) {
    if (lua_gettop(L) == 1) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            PushScrollPanelControl_006adc90(L, self->GetScrollPanel());
            return 1;
        }
        LogError(kCalledOnNull_0097f8b4, "PullDownControl::GetScrollPanel");
        return 0;
    }
    LogError(kWrongArgumentCount_0097f950, "PullDownControl::GetScrollPanel", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006af200]
int __cdecl LuaGetStack_006af200(lua_State* L) {
    if (lua_gettop(L) == 1) {
        PullDownControl* self = ToPullDownControl_006adcd0(L, 1);
        if (self) {
            PushStackControl_006ade00(L, self->GetStack());
            return 1;
        }
        LogError(kCalledOnNull_0097f9b8, "PullDownControl::GetStack");
        return 0;
    }
    LogError(kWrongArgumentCount_0097fa28, "PullDownControl::GetStack", lua_gettop(L));
    return 0;
}

