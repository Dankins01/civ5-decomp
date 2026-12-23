// c5d-cflags: -/GL -/EHsc

// src: LIB
struct lua_State;
// src: LIB
enum { LUA_TBOOLEAN = 1, LUA_TLIGHTUSERDATA = 2, LUA_TNUMBER = 3, LUA_TSTRING = 4, LUA_TTABLE = 5 };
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
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
const char* __cdecl luaL_checklstring(lua_State* L, int arg, unsigned int* len);  // src: LIB
int __cdecl luaL_argerror(lua_State* L, int arg, const char* text);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

class ExposedType_006937e0;  // src: GUESS (confidence: low)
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

namespace Localization {
// src: EXE (confidence: high)
class String {
public:
    __declspec(dllimport) virtual ~String();  // src: EXE (confidence: high)
    __declspec(dllimport) const char* toUTF8();  // src: EXE (confidence: high)
    __declspec(dllimport) bool PushArgument(const char* text);  // src: EXE (confidence: high)
    __declspec(dllimport) bool PushArgument(int value);  // src: EXE (confidence: high)
    __declspec(dllimport) bool PushArgument(double value);  // src: EXE (confidence: high)
    int m_ai04[0x13];  // src: GUESS (confidence: low)
};
// src: EXE (confidence: high)
__declspec(dllimport) String Lookup(const char* key);
}  // namespace Localization

// Argument must be [boolean, number, or string].
extern const char g_szWrongArgument_00976618[];  // src: GUESS (confidence: medium) [0x00976618]

// src: EXE (confidence: high)
class ButtonControl {
public:
    void SetText(const char*);  // src: EXE (confidence: high) [0x006922c0]
};

// Each function has a copy of its own of these texts.
extern const char kBaseTypeKey_00976e80[];  // src: GUESS (confidence: medium) [0x00976e80]
extern const char kCannotCast_009768b0[];  // src: GUESS (confidence: medium) [0x009768b0]
extern const char kDataKey_009768a8[];  // src: GUESS (confidence: medium) [0x009768a8]
extern const char kTypeNameKey_00976e8c[];  // src: GUESS (confidence: medium) [0x00976e8c]
extern const char kTypeNameKey_00976eac[];  // src: GUESS (confidence: medium) [0x00976eac]
extern const char kUnknownType_00976e98[];  // src: GUESS (confidence: medium) [0x00976e98]
extern const char kUnknownType_00976eb8[];  // src: GUESS (confidence: medium) [0x00976eb8]
extern const char kWrongPointerType_009768e0[];  // src: GUESS (confidence: medium) [0x009768e0]

// src: GUESS (confidence: medium) [0x00691c70]
static bool IsButtonControl_00691c70(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00976e80);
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

// src: GUESS (confidence: medium) [0x00691d10]
static const char* ButtonControlTypeName_00691d10(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006937e0>::pfn) {
        MetaTableFnHolder<ExposedType_006937e0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_00976e8c);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00976e98;
    return name;
}

// src: GUESS (confidence: medium) [0x00691d50]
static const char* TypeNameAt_00691d50(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00976eac);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_00976eb8;
    return name;
}

// src: GUESS (confidence: medium) [0x00691ed0]
static ButtonControl* ToButtonControl_00691ed0(lua_State* L, int idx) {
    ButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsButtonControl_00691c70(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_009768a8);
            object = (ButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_009768b0, TypeNameAt_00691d50(L, idx), ButtonControlTypeName_00691d10(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (ButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009768e0);
    }
    return object;
}

// Looks up the text whose key is argument 2 and fills in the arguments that follow it.
// src: GUESS (confidence: medium) [0x00692a70]
int __cdecl LuaLocalizeAndSetText_00692a70(lua_State* L) {
    ButtonControl* self = ToButtonControl_00691ed0(L, 1);
    if (lua_gettop(L) == 1) {
        self->SetText(0);
        return 0;
    }
    Localization::String text = Localization::Lookup(luaL_checklstring(L, 2, 0));
    if (lua_gettop(L) > 2) {
        int count = lua_gettop(L);
        for (int i = 3; i <= count; ++i) {
            switch (lua_type(L, i)) {
            case LUA_TBOOLEAN:
                text.PushArgument(lua_toboolean(L, i));
                break;
            case LUA_TNUMBER:
                text.PushArgument(lua_tonumber(L, i));
                break;
            case LUA_TSTRING: {
                const char* argument = lua_tolstring(L, i, 0);
                text.PushArgument(argument);
                break;
            }
            default:
                luaL_argerror(L, i, g_szWrongArgument_00976618);
                break;
            }
        }
    }
    self->SetText(text.toUTF8());
    return 0;
}
