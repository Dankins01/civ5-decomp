// Lua bindings of TextControl.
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
int __cdecl lua_tointeger(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class TextControl {
public:
    void SetColorByName(const char*);  // src: EXE (confidence: high) [0x006be4c0]
    void SetFontByName(const char*);  // src: EXE (confidence: high) [0x006bebd0]
    void SetWrapWidth(int);  // src: EXE (confidence: high) [0x006be510]
    void SetTruncateWidth(int);  // src: EXE (confidence: high) [0x006be530]
    void SetForceIME(bool);  // src: EXE (confidence: high) [0x006b9a20]
    void SetForceNonIME(bool);  // src: EXE (confidence: high) [0x006b9aa0]
};

class ExposedType_006bc570;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00982d90[];  // src: GUESS (confidence: medium) [0x00982d90]
extern const char kCannotCast_00982d98[];  // src: GUESS (confidence: medium) [0x00982d98]
extern const char kWrongPointerType_00982dc8[];  // src: GUESS (confidence: medium) [0x00982dc8]
extern const char kCalledOnNull_00982f18[];  // src: GUESS (confidence: medium) [0x00982f18]
extern const char kWrongArgumentCount_00982f80[];  // src: GUESS (confidence: medium) [0x00982f80]
extern const char kCalledOnNull_00983090[];  // src: GUESS (confidence: medium) [0x00983090]
extern const char kCalledOnNull_009830c4[];  // src: GUESS (confidence: medium) [0x009830c4]
extern const char kWrongArgumentCount_009830f8[];  // src: GUESS (confidence: medium) [0x009830f8]
extern const char kWrongArgumentCount_00983198[];  // src: GUESS (confidence: medium) [0x00983198]
extern const char kBaseTypeKey_00983200[];  // src: GUESS (confidence: medium) [0x00983200]
extern const char kTypeNameKey_0098320c[];  // src: GUESS (confidence: medium) [0x0098320c]
extern const char kUnknownType_00983218[];  // src: GUESS (confidence: medium) [0x00983218]
extern const char kTypeNameKey_009832bc[];  // src: GUESS (confidence: medium) [0x009832bc]
extern const char kUnknownType_009832c8[];  // src: GUESS (confidence: medium) [0x009832c8]

// src: GUESS (confidence: medium) [0x006b9c00]
static bool IsTextControl_006b9c00(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006bc570>::pfn) {
        MetaTableFnHolder<ExposedType_006bc570>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00983200);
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

// src: GUESS (confidence: medium) [0x006b9ca0]
static const char* TextControlTypeName_006b9ca0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006bc570>::pfn) {
        MetaTableFnHolder<ExposedType_006bc570>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0098320c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00983218;
    return name;
}

// src: GUESS (confidence: medium) [0x006b9eb0]
static const char* TypeNameAt_006b9eb0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009832bc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009832c8;
    return name;
}

// src: GUESS (confidence: medium) [0x006ba7c0]
static TextControl* ToTextControl_006ba7c0(lua_State* L, int idx) {
    TextControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsTextControl_006b9c00(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00982d90);
            object = (TextControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00982d98, TypeNameAt_006b9eb0(L, idx), TextControlTypeName_006b9ca0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (TextControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_00982dc8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006ba870]
static int CallTextControl_006ba870(lua_State* L, void (TextControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        TextControl* self = ToTextControl_006ba7c0(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_00982f18, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00982f80, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006bed90]
int __cdecl LuaSetColorByName_006bed90(lua_State* L) {
    return CallTextControl_006ba870(L, &TextControl::SetColorByName, "TextControl::SetColorByName");
}

// src: GUESS (confidence: medium) [0x006bef10]
int __cdecl LuaSetFontByName_006bef10(lua_State* L) {
    return CallTextControl_006ba870(L, &TextControl::SetFontByName, "TextControl::SetFontByName");
}

// src: GUESS (confidence: medium) [0x006ba8e0]
static int CallTextControl_006ba8e0(lua_State* L, void (TextControl::*method)(int), const char* name) {
    if (lua_gettop(L) == 2) {
        TextControl* self = ToTextControl_006ba7c0(L, 1);
        if (self) {
            (self->*method)(lua_tointeger(L, 2));
            return 0;
        }
        LogError(kCalledOnNull_00983090, name);
        return 0;
    }
    LogError(kWrongArgumentCount_009830f8, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006bee10]
int __cdecl LuaSetWrapWidth_006bee10(lua_State* L) {
    return CallTextControl_006ba8e0(L, &TextControl::SetWrapWidth, "TextControl::SetWrapWidth");
}

// src: GUESS (confidence: medium) [0x006bee90]
int __cdecl LuaSetTruncateWidth_006bee90(lua_State* L) {
    return CallTextControl_006ba8e0(L, &TextControl::SetTruncateWidth, "TextControl::SetTruncateWidth");
}

// src: GUESS (confidence: medium) [0x006ba950]
static int CallTextControl_006ba950(lua_State* L, void (TextControl::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        TextControl* self = ToTextControl_006ba7c0(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_009830c4, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00983198, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006bab80]
int __cdecl LuaSetForceIME_006bab80(lua_State* L) {
    return CallTextControl_006ba950(L, &TextControl::SetForceIME, "TextControl::SetForceIME");
}

// src: GUESS (confidence: medium) [0x006bac00]
int __cdecl LuaSetForceNonIME_006bac00(lua_State* L) {
    return CallTextControl_006ba950(L, &TextControl::SetForceNonIME, "TextControl::SetForceNonIME");
}
