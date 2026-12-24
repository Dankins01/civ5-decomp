// c5d-cflags: -/GL -/EHsc
// Lua binding that looks up a text and makes it the default text of an EditBoxControl. The helpers that check and fetch the control are the ones of f_006a25e0.cpp.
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

// Argument must be [boolean, number, or string].
extern const char g_szWrongArgument_0097b644[];  // src: GUESS (confidence: medium) [0x0097b644]

// src: GUESS (confidence: low)
class Control_006a0b10
{
public:
    void SetDefaultText(const char* szText);  // src: GUESS (confidence: low) [0x006a0b10]
};
// src: EXE
class EditBoxControl : public Control_006a0b10
{
};

class ExposedType_006a33b0;  // src: GUESS (confidence: low)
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
extern const char kDataKey_0097b914[];  // src: GUESS (confidence: medium) [0x0097b914]
extern const char kCannotCast_0097b91c[];  // src: GUESS (confidence: medium) [0x0097b91c]
extern const char kWrongPointerType_0097b94c[];  // src: GUESS (confidence: medium) [0x0097b94c]
extern const char kBaseTypeKey_0097bf58[];  // src: GUESS (confidence: medium) [0x0097bf58]
extern const char kTypeNameKey_0097bf64[];  // src: GUESS (confidence: medium) [0x0097bf64]
extern const char kUnknownType_0097bf70[];  // src: GUESS (confidence: medium) [0x0097bf70]
extern const char kTypeNameKey_0097c014[];  // src: GUESS (confidence: medium) [0x0097c014]
extern const char kUnknownType_0097c020[];  // src: GUESS (confidence: medium) [0x0097c020]

// src: GUESS (confidence: medium) [0x006a0410]
static bool IsEditBoxControl_006a0410(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_0097bf58);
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

// src: GUESS (confidence: medium) [0x006a04b0]
static const char* EditBoxControlTypeName_006a04b0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006a33b0>::pfn) {
        MetaTableFnHolder<ExposedType_006a33b0>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_0097bf64);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097bf70;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0610]
static const char* TypeNameAt_006a0610(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_0097c014);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0097c020;
    return name;
}

// src: GUESS (confidence: medium) [0x006a0e00]
static EditBoxControl* ToEditBoxControl_006a0e00(lua_State* L, int idx) {
    EditBoxControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsEditBoxControl_006a0410(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_0097b914);
            object = (EditBoxControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0097b91c, TypeNameAt_006a0610(L, idx), EditBoxControlTypeName_006a04b0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (EditBoxControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0097b94c);
    }
    return object;
}

// Looks up the text whose key is argument 2 and fills in the arguments that follow it.
// src: GUESS (confidence: medium) [0x006a1e10]
int __cdecl LuaLocalizeAndSetDefaultText_006a1e10(lua_State* L) {
    EditBoxControl* self = ToEditBoxControl_006a0e00(L, 1);
    const char* key = luaL_checklstring(L, 2, 0);
    Localization::String text = Localization::Lookup(key);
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
                luaL_argerror(L, i, g_szWrongArgument_0097b644);
                break;
            }
        }
    }
    self->SetDefaultText(text.toUTF8());
    return 0;
}
