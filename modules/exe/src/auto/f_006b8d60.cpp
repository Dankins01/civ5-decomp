// Lua bindings of TextButtonControl.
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
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class TextButtonControl {
public:
    void SetText(const char*);  // src: EXE (confidence: high) [0x006b8a60]
};

class ExposedType_006b9730;  // src: GUESS (confidence: low)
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
extern const char kDataKey_00982470[];  // src: GUESS (confidence: medium) [0x00982470]
extern const char kCannotCast_00982478[];  // src: GUESS (confidence: medium) [0x00982478]
extern const char kWrongPointerType_009824a8[];  // src: GUESS (confidence: medium) [0x009824a8]
extern const char kCalledOnNull_0098251c[];  // src: GUESS (confidence: medium) [0x0098251c]
extern const char kWrongArgumentCount_00982550[];  // src: GUESS (confidence: medium) [0x00982550]
extern const char kBaseTypeKey_009825b8[];  // src: GUESS (confidence: medium) [0x009825b8]
extern const char kTypeNameKey_009825c4[];  // src: GUESS (confidence: medium) [0x009825c4]
extern const char kUnknownType_009825d0[];  // src: GUESS (confidence: medium) [0x009825d0]
extern const char kTypeNameKey_009825dc[];  // src: GUESS (confidence: medium) [0x009825dc]
extern const char kUnknownType_009825e8[];  // src: GUESS (confidence: medium) [0x009825e8]

// src: GUESS (confidence: medium) [0x006b8a90]
static bool IsTextButtonControl_006b8a90(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b9730>::pfn) {
        MetaTableFnHolder<ExposedType_006b9730>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009825b8);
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

// src: GUESS (confidence: medium) [0x006b8b30]
static const char* TextButtonControlTypeName_006b8b30(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b9730>::pfn) {
        MetaTableFnHolder<ExposedType_006b9730>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009825c4);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009825d0;
    return name;
}

// src: GUESS (confidence: medium) [0x006b8b70]
static const char* TypeNameAt_006b8b70(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_009825dc);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009825e8;
    return name;
}

// src: GUESS (confidence: medium) [0x006b8cb0]
static TextButtonControl* ToTextButtonControl_006b8cb0(lua_State* L, int idx) {
    TextButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsTextButtonControl_006b8a90(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00982470);
            object = (TextButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00982478, TypeNameAt_006b8b70(L, idx), TextButtonControlTypeName_006b8b30(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (TextButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009824a8);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006b8d60]
static int CallTextButtonControl_006b8d60(lua_State* L, void (TextButtonControl::*method)(const char*), const char* name) {
    if (lua_gettop(L) == 2) {
        TextButtonControl* self = ToTextButtonControl_006b8cb0(L, 1);
        if (self) {
            (self->*method)(lua_tolstring(L, 2, 0));
            return 0;
        }
        LogError(kCalledOnNull_0098251c, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00982550, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b9400]
int __cdecl LuaSetText_006b9400(lua_State* L) {
    return CallTextButtonControl_006b8d60(L, &TextButtonControl::SetText, "TextButtonControl::SetText");
}
