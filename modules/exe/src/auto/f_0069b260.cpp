// Lua bindings of ControlBase: its tool tip, offset and size.
// c5d-cflags: -/GL -/EHsc -/arch:SSE2 +/arch:SSE

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TNIL = 0, LUA_TBOOLEAN = 1, LUA_TLIGHTUSERDATA = 2, LUA_TNUMBER = 3, LUA_TSTRING = 4, LUA_TTABLE = 5 };
extern "C" {
int __cdecl lua_gettop(lua_State* L);  // src: LIB
void __cdecl lua_settop(lua_State* L, int idx);  // src: LIB
void __cdecl lua_pushvalue(lua_State* L, int idx);  // src: LIB
void __cdecl lua_remove(lua_State* L, int idx);  // src: LIB
int __cdecl lua_type(lua_State* L, int idx);  // src: LIB
int __cdecl lua_equal(lua_State* L, int idx1, int idx2);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
void __cdecl lua_pushnumber(lua_State* L, double n);  // src: LIB
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
int __cdecl lua_checkstack(lua_State* L, int extra);  // src: LIB
void __cdecl lua_createtable(lua_State* L, int narr, int nrec);  // src: LIB
const char* __cdecl luaL_checklstring(lua_State* L, int narg, unsigned int* l);  // src: LIB
int __cdecl luaL_argerror(lua_State* L, int narg, const char* extramsg);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: medium)
class LuaRef {
public:
    LuaRef(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x00869fb0]
    LuaRef(const LuaRef& other);  // src: GUESS (confidence: medium) [0x0086acd0]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_idx;  // src: GUESS (confidence: medium)
};
// A value kept in the Lua registry.
// src: GUESS (confidence: medium)
class LuaObject {
public:
    LuaObject();  // src: GUESS (confidence: medium) [0x0086ac60]
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
    void Set(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086b2e0]
    // Stores a value under the key `key` in this table.
    void SetNumber_006759c0(const LuaObject& key, float value);  // src: GUESS (confidence: low) [0x006759c0]

    lua_State* m_L;  // src: GUESS (confidence: medium)
    int m_ref;  // src: GUESS (confidence: low)
};

// One named field of a table.
// src: GUESS (confidence: medium)
class LuaField {
public:
    LuaField(LuaObject& table, const char* key) : m_table(&table) {
        lua_State* L = table.m_L;
        if (L) {
            lua_checkstack(L, 1);
            lua_pushstring(L, key);
            m_value.Set(L, -1);
            lua_settop(L, -2);
        }
    }
    void operator=(float value) { m_table->SetNumber_006759c0(m_value, value); }

    LuaObject* m_table;  // src: GUESS (confidence: medium)
    LuaObject m_value;  // src: GUESS (confidence: medium)
};

namespace Localization {
// src: EXE
class String {
public:
    __declspec(dllimport) virtual ~String();  // src: EXE
    __declspec(dllimport) const char* toUTF8();  // src: EXE
    __declspec(dllimport) bool PushArgument(const char* text);  // src: EXE
    __declspec(dllimport) bool PushArgument(int value);  // src: EXE
    __declspec(dllimport) bool PushArgument(double value);  // src: EXE
    int m_ai04[0x13];  // src: GUESS (confidence: low)
};
// src: EXE
__declspec(dllimport) String Lookup(const char* key);
}  // namespace Localization

extern "C" __declspec(dllimport) unsigned int __cdecl strnlen(const char* text, unsigned int size);  // src: LIB

// src: GUESS (confidence: low)
struct Vec2_0069e950 {
    Vec2_0069e950(float x_, float y_) : x(x_), y(y_) {}
    Vec2_0069e950(const Vec2_0069e950& o) : x(o.x), y(o.y) {}

    float x, y;  // src: GUESS (confidence: low)
};
// The parts of a control as other files know them; they all start at the same address.
// src: GUESS (confidence: low)
class Panel_0067b2d0 {};
// src: GUESS (confidence: low)
class Screen_0067b2d0 {
public:
    void RefreshIfCurrent(Panel_0067b2d0* panel);  // src: GUESS (confidence: low) [0x0067b2d0]
};
// src: GUESS (confidence: low)
class UIManager_004d3970 {
public:
    int m_ai00[10];  // src: GUESS (confidence: low)
    Screen_0067b2d0 m_kScreen;  // src: GUESS (confidence: low)
};
extern UIManager_004d3970* g_pUI_004d3970;  // src: GUESS (confidence: low) [0x02c5941c]
// src: GUESS (confidence: low)
class String_006991f0 {
public:
    virtual void Unused0();
    virtual void Release();
};
// src: GUESS (confidence: low)
class Control_00699e70 : public Panel_0067b2d0 {
public:
    // Sets the tool tip's type; the parameter is its name.
    void SetName(const char* name);  // src: GUESS (confidence: low) [0x00699e70]
};
// src: GUESS (confidence: low)
class Control_006991f0 : public Control_00699e70 {
public:
    // Sets the tool tip's text.
    void SetTip(const char* text);  // src: GUESS (confidence: low) [0x006991f0]
};
// src: EXE
class ControlBase : public Control_006991f0 {
public:
    Vec2_0069e950 GetSize();  // src: EXE [0x006998c0]
    // src: GUESS (confidence: low)
    void ClearToolTipString() {
        if (m_pToolTip) {
            m_pToolTip->Release();
            m_pToolTip = 0;
        }
        m_uiFlags &= ~0x4000;
    }
    // src: GUESS (confidence: low)
    void ClearToolTipType() {
        m_uiFlags &= ~0x4000;
        m_uiToolTipType = 0;
        g_pUI_004d3970->m_kScreen.RefreshIfCurrent(this);
    }

    int m_ai00[12];  // src: GUESS (confidence: low)
    Vec2_0069e950 m_kSize;  // src: GUESS (confidence: medium)
    int m_ai38[2];  // src: GUESS (confidence: low)
    unsigned int m_uiFlags;  // src: GUESS (confidence: low)
    int m_i44;  // src: GUESS (confidence: low)
    unsigned int m_uiToolTipType;  // src: GUESS (confidence: low)
    int m_ai4c[2];  // src: GUESS (confidence: low)
    String_006991f0* m_pToolTip;  // src: GUESS (confidence: low)
    int m_ai58[6];  // src: GUESS (confidence: low)
    Vec2_0069e950 m_kOffset;  // src: GUESS (confidence: medium)
};
// src: GUESS (confidence: medium) [0x00691c50]
Localization::String* PushDoubleArg_00513d90(Localization::String* text, const double* value);

// Each function has a copy of its own of these texts.
extern const char kWrongArgument_00979910[];  // src: GUESS (confidence: medium) [0x00979910]
extern const char kCalledOnNull_0097ab3c[];  // src: GUESS (confidence: medium) [0x0097ab3c]
extern const char kWrongArgumentCount_0097abd8[];  // src: GUESS (confidence: medium) [0x0097abd8]
extern const char kFieldX_0097b1cc[];  // src: GUESS (confidence: medium) [0x0097b1cc]
extern const char kFieldY_0097b1d0[];  // src: GUESS (confidence: medium) [0x0097b1d0]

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
extern const char kDataKey_0097a48c[];  // src: GUESS (confidence: medium) [0x0097a48c]
extern const char kCannotCast_0097a494[];  // src: GUESS (confidence: medium) [0x0097a494]
extern const char kWrongPointerType_0097a4c4[];  // src: GUESS (confidence: medium) [0x0097a4c4]
extern const char kBaseTypeKey_0097b0a8[];  // src: GUESS (confidence: medium) [0x0097b0a8]
extern const char kTypeNameKey_0097b0b4[];  // src: GUESS (confidence: medium) [0x0097b0b4]
extern const char kUnknownType_0097b0c0[];  // src: GUESS (confidence: medium) [0x0097b0c0]
extern const char kTypeNameKey_0097b164[];  // src: GUESS (confidence: medium) [0x0097b164]
extern const char kUnknownType_0097b170[];  // src: GUESS (confidence: medium) [0x0097b170]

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

// src: GUESS (confidence: low)
inline ControlBase* ToControlBase(const LuaRef& ref) {
    return ToControlBase_0069a2e0(ref.m_L, ref.m_idx);
}

// src: GUESS (confidence: medium) [0x0069b260]
int __cdecl LuaSetToolTipString_0069b260(lua_State* L) {
    int count = lua_gettop(L);
    if (!count)
        return 0;
    ControlBase* self = ToControlBase_0069a2e0(L, 1);
    if (count != 1) {
        const char* text = lua_tolstring(L, 2, 0);
        if (text && strnlen(text, 0x4000)) {
            self->SetTip(text);
            return 0;
        }
    }
    self->ClearToolTipString();
    return 0;
}

// src: GUESS (confidence: medium) [0x0069b2e0]
int __cdecl LuaSetToolTipType_0069b2e0(lua_State* L) {
    int count = lua_gettop(L);
    if (count) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (count == 1)
            self->ClearToolTipType();
        else
            self->SetName(lua_tolstring(L, 2, 0));
    }
    return 0;
}

// Looks up the text whose key is argument 2 and fills in the arguments that follow it.
// src: GUESS (confidence: medium) [0x0069bbe0]
int __cdecl LuaLocalizeAndSetToolTip_0069bbe0(lua_State* L) {
    ControlBase* self = ToControlBase_0069a2e0(L, 1);
    if (lua_gettop(L) > 1 && lua_type(L, 2) != LUA_TNIL) {
        const char* key = luaL_checklstring(L, 2, 0);
        if (key == 0 || strnlen(key, 0x4000) == 0) {
            self->ClearToolTipString();
            return 0;
        } else {
            Localization::String text = Localization::Lookup(key);
            if (lua_gettop(L) > 2) {
                int count = lua_gettop(L);
                for (int i = 3; i <= count; ++i) {
                    switch (lua_type(L, i)) {
                    case LUA_TBOOLEAN:
                        text.PushArgument(lua_toboolean(L, i));
                        break;
                    case LUA_TNUMBER: {
                        double value = lua_tonumber(L, i);
                        PushDoubleArg_00513d90(&text, &value);
                        break;
                    }
                    case LUA_TSTRING: {
                        const char* argument = lua_tolstring(L, i, 0);
                        text.PushArgument(argument);
                        break;
                    }
                    default:
                        luaL_argerror(L, i, kWrongArgument_00979910);
                        break;
                    }
                }
            }
            self->SetTip(text.toUTF8());
            return 0;
        }
    }
    self->ClearToolTipString();
    return 0;
}

// src: GUESS (confidence: medium) [0x0069dc20]
int __cdecl LuaGetOffsetVal_0069dc20(lua_State* L) {
    ControlBase* self = ToControlBase(LuaRef(L, 1));
    if (self) {
        lua_pushnumber(L, self->m_kOffset.x);
        lua_pushnumber(L, self->m_kOffset.y);
        return 2;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0069dc80]
int __cdecl LuaGetSizeVal_0069dc80(lua_State* L) {
    ControlBase* self = ToControlBase(LuaRef(L, 1));
    if (self) {
        lua_pushnumber(L, self->m_kSize.x);
        lua_pushnumber(L, self->m_kSize.y);
        return 2;
    }
    return 0;
}

// src: GUESS (confidence: medium) [0x0069e950]
static void PushVec2_0069e950(lua_State* L, const Vec2_0069e950& v) {
    lua_createtable(L, 0, 2);
    LuaObject table(L, -1);
    LuaField(table, kFieldX_0097b1cc) = v.x;
    LuaField(table, kFieldY_0097b1d0) = v.y;
}

// src: GUESS (confidence: medium) [0x0069f210]
static int CallControlBase_0069f210(lua_State* L, Vec2_0069e950 (ControlBase::*method)(), const char* name) {
    if (lua_gettop(L) == 1) {
        ControlBase* self = ToControlBase_0069a2e0(L, 1);
        if (self) {
            const Vec2_0069e950& t = (self->*method)();
            Vec2_0069e950 size(t.x, t.y);
            PushVec2_0069e950(L, size);
            return 1;
        }
        LogError(kCalledOnNull_0097ab3c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_0097abd8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x0069f420]
int __cdecl LuaGetSize_0069f420(lua_State* L) {
    return CallControlBase_0069f210(L, &ControlBase::GetSize, "ControlBase::GetSize");
}
