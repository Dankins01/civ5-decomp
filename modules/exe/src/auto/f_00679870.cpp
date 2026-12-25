// Lua binding that finds a control of a context by its name.
// c5d-cflags: -/GL

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TLIGHTUSERDATA = 2, LUA_TTABLE = 5 };
extern "C" {
void __cdecl lua_pushnil(lua_State* L);  // src: LIB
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

// src: GUESS (confidence: medium)
class Control_00679870 {
public:
    virtual void Unused00();  // src: GUESS (confidence: low)
    virtual void Unused01();  // src: GUESS (confidence: low)
    virtual void Unused02();  // src: GUESS (confidence: low)
    virtual void Unused03();  // src: GUESS (confidence: low)
    virtual void Unused04();  // src: GUESS (confidence: low)
    virtual void Unused05();  // src: GUESS (confidence: low)
    virtual void Unused06();  // src: GUESS (confidence: low)
    virtual void Unused07();  // src: GUESS (confidence: low)
    virtual void Unused08();  // src: GUESS (confidence: low)
    virtual void Unused09();  // src: GUESS (confidence: low)
    virtual void Unused0a();  // src: GUESS (confidence: low)
    virtual void Unused0b();  // src: GUESS (confidence: low)
    virtual void Unused0c();  // src: GUESS (confidence: low)
    virtual void Unused0d();  // src: GUESS (confidence: low)
    virtual void Unused0e();  // src: GUESS (confidence: low)
    virtual void Unused0f();  // src: GUESS (confidence: low)
    virtual void Unused10();  // src: GUESS (confidence: low)
    virtual void Unused11();  // src: GUESS (confidence: low)
    virtual void Unused12();  // src: GUESS (confidence: low)
    virtual void Unused13();  // src: GUESS (confidence: low)
    virtual void Unused14();  // src: GUESS (confidence: low)
    virtual void Unused15();  // src: GUESS (confidence: low)
    virtual void Unused16();  // src: GUESS (confidence: low)
    virtual void Unused17();  // src: GUESS (confidence: low)
    virtual void Unused18();  // src: GUESS (confidence: low)
    virtual void Unused19();  // src: GUESS (confidence: low)
    virtual void Unused1a();  // src: GUESS (confidence: low)
    virtual void Unused1b();  // src: GUESS (confidence: low)
    virtual void Unused1c();  // src: GUESS (confidence: low)
    virtual void Unused1d();  // src: GUESS (confidence: low)
    virtual void Unused1e();  // src: GUESS (confidence: low)
    virtual void Unused1f();  // src: GUESS (confidence: low)
    virtual void PushLua(lua_State* L);  // src: GUESS (confidence: low)
};
// src: EXE
class LuaContext {
public:
    Control_00679870* FindControl(const char* szName);  // src: GUESS (confidence: medium) [0x00679750]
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
extern const char kDataKey_00970048[];  // src: GUESS (confidence: medium) [0x00970048]
extern const char kCannotCast_00970050[];  // src: GUESS (confidence: medium) [0x00970050]
extern const char kWrongPointerType_00970080[];  // src: GUESS (confidence: medium) [0x00970080]
extern const char kBaseTypeKey_009709b0[];  // src: GUESS (confidence: medium) [0x009709b0]
extern const char kTypeNameKey_009709bc[];  // src: GUESS (confidence: medium) [0x009709bc]
extern const char kUnknownType_009709c8[];  // src: GUESS (confidence: medium) [0x009709c8]
extern const char kTypeNameKey_00970ab0[];  // src: GUESS (confidence: medium) [0x00970ab0]
extern const char kUnknownType_00970abc[];  // src: GUESS (confidence: medium) [0x00970abc]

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

// Pushes the control of the given name, or nil.
// src: GUESS (confidence: low) [0x00679870]
int __cdecl LuaLookUpControl_00679870(lua_State* L) {
    LuaContext* self = ToLuaContext_00675270(L, 1);
    if (self) {
        Control_00679870* control = self->FindControl(lua_tolstring(L, 2, 0));
        if (control) {
            control->PushLua(L);
            return 1;
        }
    }
    lua_pushnil(L);
    return 1;
}
