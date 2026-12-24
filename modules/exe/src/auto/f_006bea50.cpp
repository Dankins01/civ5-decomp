// c5d-review: __forceinline, because the original has an inlined copy of SetText here for the empty text.
// Lua bindings that set the text of a TextControl.
// c5d-cflags: -/GL -/EHsc

#include <string.h>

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
double __cdecl lua_tonumber(lua_State* L, int idx);  // src: LIB
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
const char* __cdecl lua_tolstring(lua_State* L, int idx, unsigned int* len);  // src: LIB
void* __cdecl lua_touserdata(lua_State* L, int idx);  // src: LIB
int __cdecl lua_getmetatable(lua_State* L, int idx);  // src: LIB
void __cdecl lua_getfield(lua_State* L, int idx, const char* key);  // src: LIB
const char* __cdecl luaL_checklstring(lua_State* L, int narg, unsigned int* l);  // src: LIB
int __cdecl luaL_argerror(lua_State* L, int narg, const char* extramsg);  // src: LIB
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

// src: GUESS (confidence: low)
struct String_006be5d0 {
    virtual void X0_006be5d0();
    virtual void Release();
    const char* m_szText;  // src: GUESS (confidence: low)
};
// src: GUESS (confidence: low)
class Strings_006be5d0 {
public:
    String_006be5d0* Alloc(unsigned int uiSize);  // src: GUESS (confidence: low) [0x006861b0]
};
extern Strings_006be5d0* g_pkStrings_006be5d0;  // src: GUESS (confidence: low) [0x02c5941c]
extern const char g_szEmpty_006be5d0[];  // src: GUESS (confidence: low) [0x00982782]
// The text of a control, as f_006be5d0.cpp has it.
// src: GUESS (confidence: low)
class Label_006be5d0 {
public:
    void SetText(const char* szText);  // src: GUESS (confidence: low) [0x006be5d0]
    // SetText with an empty text.
    // src: GUESS (confidence: low)
    __forceinline void ClearText() {
        unsigned int uiLength = strnlen(g_szEmpty_006be5d0, 0x4000);
        if (!m_pkText || m_pkText->m_szText != g_szEmpty_006be5d0) {
            if (m_pkText)
                m_pkText->Release();
            ++uiLength;
            m_pkText = g_pkStrings_006be5d0->Alloc(uiLength);
            memcpy((void*)m_pkText->m_szText, g_szEmpty_006be5d0, uiLength);
        }
        Refresh();
    }

private:
    void Refresh();  // src: GUESS (confidence: low) [0x006be3a0]

    int m_ai00[49];  // src: GUESS (confidence: low)
    String_006be5d0* m_pkText;  // src: GUESS (confidence: low)
};
// src: EXE
class TextControl : public Label_006be5d0 {
};

// Each function has a copy of its own of these texts.
extern const char kWrongArgument_00982a70[];  // src: GUESS (confidence: medium) [0x00982a70]

class ExposedType_006bc570;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00982d90[];  // src: GUESS (confidence: medium) [0x00982d90]
extern const char kCannotCast_00982d98[];  // src: GUESS (confidence: medium) [0x00982d98]
extern const char kWrongPointerType_00982dc8[];  // src: GUESS (confidence: medium) [0x00982dc8]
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

// Looks up the text whose key is argument 2 and fills in the arguments that follow it.
// src: GUESS (confidence: medium) [0x006bea50]
int __cdecl LuaLocalizeAndSetText_006bea50(lua_State* L) {
    TextControl* self = ToTextControl_006ba7c0(L, 1);
    if (lua_gettop(L) == 1) {
        self->ClearText();
        return 0;
    }
    const char* key = luaL_checklstring(L, 2, 0);
    Localization::String text = Localization::Lookup(key);
    if (lua_gettop(L) > 2) {
        int count = lua_gettop(L);
        for (int i = 3; i <= count; ++i) {
            switch (lua_type(L, i)) {
            case LUA_TBOOLEAN:
                text.PushArgument(lua_toboolean(L, i));
                break;
            case LUA_TNUMBER: {
                text.PushArgument(lua_tonumber(L, i));
                break;
            }
            case LUA_TSTRING: {
                const char* argument = lua_tolstring(L, i, 0);
                text.PushArgument(argument);
                break;
            }
            default:
                luaL_argerror(L, i, kWrongArgument_00982a70);
                break;
            }
        }
    }
    self->SetText(text.toUTF8());
    return 0;
}

// src: GUESS (confidence: medium) [0x006bec30]
int __cdecl LuaSetText_006bec30(lua_State* L) {
    int count = lua_gettop(L);
    if (count) {
        TextControl* self = ToTextControl_006ba7c0(L, 1);
        if (count == 1)
            self->SetText(0);
        else
            self->SetText(lua_tolstring(L, 2, 0));
    }
    return 0;
}
