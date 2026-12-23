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

class ExposedType_006a4d10;  // src: GUESS (confidence: low)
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
extern const char g_szWrongArgument_0097c3d4[];  // src: GUESS (confidence: medium) [0x0097c3d4]

// src: EXE (confidence: high)
class GridButtonControl {
public:
    void SetText(const char*);  // src: EXE (confidence: high) [0x006a3c70]
};

// Each function has a copy of its own of these texts.
extern const char kBaseTypeKey_0097ca44[];  // src: GUESS (confidence: medium) [0x0097ca44]
extern const char kCannotCast_0097c5e8[];  // src: GUESS (confidence: medium) [0x0097c5e8]
extern const char kDataKey_0097c5e0[];  // src: GUESS (confidence: medium) [0x0097c5e0]
extern const char kTypeNameKey_0097cab8[];  // src: GUESS (confidence: medium) [0x0097cab8]
extern const char kTypeNameKey_0097cad8[];  // src: GUESS (confidence: medium) [0x0097cad8]
extern const char kUnknownType_0097cac4[];  // src: GUESS (confidence: medium) [0x0097cac4]
extern const char kUnknownType_0097cae4[];  // src: GUESS (confidence: medium) [0x0097cae4]
extern const char kWrongPointerType_0097c618[];  // src: GUESS (confidence: medium) [0x0097c618]

// src: GUESS (confidence: medium) [0x006a3710]
static bool IsGridButtonControl_006a3710(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a4d10>::pfn) {
        MetaTableFnHolder<ExposedType_006a4d10>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097ca44);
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

// src: GUESS (confidence: medium) [0x006a37b0]
static const char* GridButtonControlTypeName_006a37b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a4d10>::pfn) {
        MetaTableFnHolder<ExposedType_006a4d10>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097cab8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097cac4;
    return name;
}

// src: GUESS (confidence: medium) [0x006a37f0]
static const char* TypeNameAt_006a37f0(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097cad8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097cae4;
    return name;
}

// src: GUESS (confidence: medium) [0x006a39d0]
static GridButtonControl* ToGridButtonControl_006a39d0(lua_State* L, int idx) {
    GridButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsGridButtonControl_006a3710(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097c5e0);
            object = (GridButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097c5e8, TypeNameAt_006a37f0(L, idx), GridButtonControlTypeName_006a37b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (GridButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097c618);
    }
    return object;
}

// Looks up the text whose key is argument 2 and fills in the arguments that follow it.
// src: GUESS (confidence: medium) [0x006a4360]
int __cdecl LuaLocalizeAndSetText_006a4360(lua_State* L) {
    GridButtonControl* self = ToGridButtonControl_006a39d0(L, 1);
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
                luaL_argerror(L, i, g_szWrongArgument_0097c3d4);
                break;
            }
        }
    }
    self->SetText(text.toUTF8());
    return 0;
}
