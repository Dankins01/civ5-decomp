// c5d-cflags: -/GL -/EHsc
// Lua binding of TextControl's inline GetText.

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
void __cdecl lua_pushstring(lua_State* L, const char* s);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// A control's text.
// src: GUESS (confidence: low)
struct Text_006bb180
{
    int m_i00;  // src: GUESS (confidence: low)
    const char* m_szText;  // src: GUESS (confidence: low)
};

// src: EXE
class TextControl
{
public:
    // src: EXE
    const char* GetText() const
    {
        const char* szText = 0;
        if (m_pText != 0)
            szText = m_pText->m_szText;
        return szText;
    }

    int m_ai00[49];  // src: GUESS (confidence: low)
    Text_006bb180* m_pText;  // src: GUESS (confidence: low)
};

extern const char kCalledOnNull_00982f4c[];  // src: GUESS (confidence: medium) [0x00982f4c]
extern const char kWrongArgumentCount_00982fe8[];  // src: GUESS (confidence: medium) [0x00982fe8]
class ExposedType_006bc570;  // src: GUESS (confidence: low)
class ExposedType_006baa00;  // src: GUESS (confidence: low)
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
extern const char kBaseTypeKey_00983200[];  // src: GUESS (confidence: medium) [0x00983200]
extern const char kDataKey_00983224[];  // src: GUESS (confidence: medium) [0x00983224]
extern const char kCannotCast_0098322c[];  // src: GUESS (confidence: medium) [0x0098322c]
extern const char kWrongPointerType_0098325c[];  // src: GUESS (confidence: medium) [0x0098325c]
extern const char kBaseTypeKey_00983298[];  // src: GUESS (confidence: medium) [0x00983298]
extern const char kTypeNameKey_009832a4[];  // src: GUESS (confidence: medium) [0x009832a4]
extern const char kUnknownType_009832b0[];  // src: GUESS (confidence: medium) [0x009832b0]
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

// src: GUESS (confidence: medium) [0x006b9d20]
static bool IsTextControl_006b9d20(lua_State* L, int idx) {
    if (IsTextControl_006b9c00(L, idx))
        return true;
    if (MetaTableFnHolder<ExposedType_006baa00>::pfn) {
        MetaTableFnHolder<ExposedType_006baa00>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_00983298);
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

// src: GUESS (confidence: medium) [0x006b9de0]
static const char* TextControlTypeName_006b9de0(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006baa00>::pfn) {
        MetaTableFnHolder<ExposedType_006baa00>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009832a4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009832b0;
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

// src: GUESS (confidence: medium) [0x006baa00]
static TextControl* ToTextControl_006baa00(lua_State* L, int idx) {
    TextControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsTextControl_006b9d20(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00983224);
            object = (TextControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_0098322c, TypeNameAt_006b9eb0(L, idx), TextControlTypeName_006b9de0(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (TextControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_0098325c);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006bb180]
int __cdecl LuaGetText_006bb180(lua_State* L) {
    if (lua_gettop(L) == 1) {
        TextControl* self = ToTextControl_006baa00(L, 1);
        if (self) {
            lua_pushstring(L, self->GetText());
            return 1;
        }
        LogError(kCalledOnNull_00982f4c, "TextControl::GetText");
        return 0;
    }
    LogError(kWrongArgumentCount_00982fe8, "TextControl::GetText", lua_gettop(L));
    return 0;
}
