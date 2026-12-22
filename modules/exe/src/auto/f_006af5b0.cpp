// A Lua function that takes a PullDownControl as a value and pushes the control's button, when it
// has one that is exposed to Lua. The helpers that check and fetch the control are copies of the
// ones in f_006aeb60.cpp: they are static there, and this file's function calls them.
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
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: GUESS (confidence: low)
class LuaRef_009050d0 {
public:
    // Pushes the value; false when the reference is empty.
    bool Push();  // src: GUESS (confidence: medium) [0x0086aea0]

    lua_State* m_L;  // src: GUESS (confidence: low)
    int m_ref;  // src: GUESS (confidence: low)
};

// src: GUESS (confidence: low)
class LuaRef_00905110 : public LuaRef_009050d0 {
public:
    // The Lua type of the value.
    int GetType();  // src: GUESS (confidence: medium) [0x0086aee0]
};

// src: GUESS (confidence: low)
class LuaObject : public LuaRef_00905110 {
public:
    LuaObject(lua_State* L, int idx);  // src: GUESS (confidence: medium) [0x0086ad10]
    ~LuaObject();  // src: GUESS (confidence: medium) [0x0086b230]
};

// The pull-down's button.
// src: GUESS (confidence: low)
class ButtonControl_006af5b0 {
public:
    virtual void v00();  // src: GUESS (confidence: low)
    virtual void v01();  // src: GUESS (confidence: low)
    virtual void v02();  // src: GUESS (confidence: low)
    virtual void v03();  // src: GUESS (confidence: low)
    virtual void v04();  // src: GUESS (confidence: low)
    virtual void v05();  // src: GUESS (confidence: low)
    virtual void v06();  // src: GUESS (confidence: low)
    virtual void v07();  // src: GUESS (confidence: low)
    virtual void v08();  // src: GUESS (confidence: low)
    virtual void v09();  // src: GUESS (confidence: low)
    virtual void v0a();  // src: GUESS (confidence: low)
    virtual void v0b();  // src: GUESS (confidence: low)
    virtual void v0c();  // src: GUESS (confidence: low)
    virtual void v0d();  // src: GUESS (confidence: low)
    virtual void v0e();  // src: GUESS (confidence: low)
    virtual void v0f();  // src: GUESS (confidence: low)
    virtual void v10();  // src: GUESS (confidence: low)
    virtual void v11();  // src: GUESS (confidence: low)
    virtual void v12();  // src: GUESS (confidence: low)
    virtual void v13();  // src: GUESS (confidence: low)
    virtual void v14();  // src: GUESS (confidence: low)
    virtual void v15();  // src: GUESS (confidence: low)
    virtual void v16();  // src: GUESS (confidence: low)
    virtual void v17();  // src: GUESS (confidence: low)
    virtual void v18();  // src: GUESS (confidence: low)
    virtual void v19();  // src: GUESS (confidence: low)
    virtual void v1a();  // src: GUESS (confidence: low)
    virtual void v1b();  // src: GUESS (confidence: low)
    virtual void v1c();  // src: GUESS (confidence: low)
    virtual void v1d();  // src: GUESS (confidence: low)
    virtual void v1e();  // src: GUESS (confidence: low)
    virtual void v1f();  // src: GUESS (confidence: low)
    virtual void PushToLua(lua_State* L);  // src: GUESS (confidence: low)

    char m_pad4[0x40 - 4];  // src: GUESS (confidence: low)
    void* m_pLuaObject;  // src: GUESS (confidence: low)
};

// src: EXE
class PullDownControl {
public:
    char m_pad0[0x94];  // src: GUESS (confidence: low)
    ButtonControl_006af5b0* m_pButton;  // src: GUESS (confidence: low)
};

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

// src: GUESS (confidence: low) [0x006af5b0]
int __cdecl LuaPushButton_006af5b0(lua_State* L) {
    LuaObject kValue(L, 1);
    PullDownControl* self = 0;
    if (kValue.m_L != 0 && kValue.m_ref != -2 && kValue.GetType() == LUA_TTABLE && kValue.Push()) {
        self = ToPullDownControl_006adcd0(kValue.m_L, lua_gettop(kValue.m_L));
        lua_settop(kValue.m_L, -2);
    }
    if (self != 0 && self->m_pButton != 0 && self->m_pButton->m_pLuaObject != 0) {
        self->m_pButton->PushToLua(L);
        return 1;
    }
    return 0;
}
