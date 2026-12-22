// Lua bindings of CheckBoxControl's GetButton and GetTextButton. The helpers that check and
// fetch the control are copies of the ones in f_00696600.cpp: they are static there, and this
// file's functions call them.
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
class ButtonControl {
public:
    char m_pad0[0x17c];  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class TextButtonControl {
public:
    char m_pad0[4];  // src: GUESS (confidence: low)
};

// A check box: the box's button and the button of its label.
// src: EXE
class CheckBoxControl {
public:
    ButtonControl* GetButton() { return &m_kButton; }  // src: EXE
    TextButtonControl* GetTextButton() { return &m_kTextButton; }  // src: EXE

    char m_pad0[0x178];  // src: GUESS (confidence: low)
    ButtonControl m_kButton;  // src: GUESS (confidence: low)
    TextButtonControl m_kTextButton;  // src: GUESS (confidence: low)
};

class ExposedType_006937e0;  // src: GUESS (confidence: low)
class ExposedType_006b9730;  // src: GUESS (confidence: low)

class ExposedType_00696d40;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_00978434[];  // src: GUESS (confidence: medium) [0x00978434]
extern const char kCannotCast_009783b8[];  // src: GUESS (confidence: medium) [0x009783b8]
extern const char kDataKey_009783b0[];  // src: GUESS (confidence: medium) [0x009783b0]
extern const char kTypeNameKey_00978440[];  // src: GUESS (confidence: medium) [0x00978440]
extern const char kTypeNameKey_00978458[];  // src: GUESS (confidence: medium) [0x00978458]
extern const char kUnknownType_0097844c[];  // src: GUESS (confidence: medium) [0x0097844c]
extern const char kUnknownType_00978464[];  // src: GUESS (confidence: medium) [0x00978464]
extern const char kWrongPointerType_009783e8[];  // src: GUESS (confidence: medium) [0x009783e8]
extern const char g_szCData_00978424[];  // src: GUESS (confidence: medium) [0x00978424]
extern const char g_szCData_0097842c[];  // src: GUESS (confidence: medium) [0x0097842c]
extern const char kCalledOnNull_00978278[];  // src: GUESS (confidence: medium) [0x00978278]
extern const char kWrongArgumentCount_009782e0[];  // src: GUESS (confidence: medium) [0x009782e0]
extern const char kCalledOnNull_009782ac[];  // src: GUESS (confidence: medium) [0x009782ac]
extern const char kWrongArgumentCount_00978348[];  // src: GUESS (confidence: medium) [0x00978348]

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

// Pushes the object table for a ButtonControl.
// src: GUESS (confidence: medium) [0x00695b90]
static void PushButtonControl_00695b90(lua_State* L, ButtonControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_00978424);
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// Pushes the object table for a TextButtonControl.
// src: GUESS (confidence: medium) [0x00695bd0]
static void PushTextButtonControl_00695bd0(lua_State* L, TextButtonControl* pVal) {
    lua_createtable(L, 0, 0);
    lua_pushlightuserdata(L, pVal);
    lua_setfield(L, -2, g_szCData_0097842c);
    if (MetaTableFnHolder<ExposedType_006b9730>::pfn) {
        MetaTableFnHolder<ExposedType_006b9730>::pfn(L);
        lua_setmetatable(L, -2);
    }
}

// src: GUESS (confidence: medium) [0x00696a70]
int __cdecl LuaGetButton_00696a70(lua_State* L) {
    if (lua_gettop(L) == 1) {
        CheckBoxControl* self = ToCheckBoxControl_00695ae0(L, 1);
        if (self) {
            PushButtonControl_00695b90(L, self->GetButton());
            return 1;
        }
        LogError(kCalledOnNull_00978278, "CheckBoxControl::GetButton");
        return 0;
    }
    LogError(kWrongArgumentCount_009782e0, "CheckBoxControl::GetButton", lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x00696b30]
int __cdecl LuaGetTextButton_00696b30(lua_State* L) {
    if (lua_gettop(L) == 1) {
        CheckBoxControl* self = ToCheckBoxControl_00695ae0(L, 1);
        if (self) {
            PushTextButtonControl_00695bd0(L, self->GetTextButton());
            return 1;
        }
        LogError(kCalledOnNull_009782ac, "CheckBoxControl::GetTextButton");
        return 0;
    }
    LogError(kWrongArgumentCount_00978348, "CheckBoxControl::GetTextButton", lua_gettop(L));
    return 0;
}

