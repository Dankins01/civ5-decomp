// Lua bindings of RadioButtonControl.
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
int __cdecl lua_toboolean(lua_State* L, int idx);  // src: LIB
}

// src: GUESS (confidence: medium) [0x0086a120]
void __cdecl LogError(const char* format, ...);

// src: EXE (confidence: high)
class RadioButtonControl {
public:
    void SetCheck(bool);  // src: EXE (confidence: high) [0x00695920]
};

class ExposedType_006b0900;  // src: GUESS (confidence: low)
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
extern const char kCalledOnNull_0097ffc8[];  // src: GUESS (confidence: medium) [0x0097ffc8]
extern const char kWrongArgumentCount_00980000[];  // src: GUESS (confidence: medium) [0x00980000]
extern const char kDataKey_00980068[];  // src: GUESS (confidence: medium) [0x00980068]
extern const char kCannotCast_00980070[];  // src: GUESS (confidence: medium) [0x00980070]
extern const char kWrongPointerType_009800a0[];  // src: GUESS (confidence: medium) [0x009800a0]
extern const char kBaseTypeKey_009800dc[];  // src: GUESS (confidence: medium) [0x009800dc]
extern const char kTypeNameKey_009800e8[];  // src: GUESS (confidence: medium) [0x009800e8]
extern const char kUnknownType_009800f4[];  // src: GUESS (confidence: medium) [0x009800f4]
extern const char kTypeNameKey_00980100[];  // src: GUESS (confidence: medium) [0x00980100]
extern const char kUnknownType_0098010c[];  // src: GUESS (confidence: medium) [0x0098010c]

// src: GUESS (confidence: medium) [0x006b0270]
static bool IsRadioButtonControl_006b0270(lua_State* L, int idx) {
    if (MetaTableFnHolder<ExposedType_006b0900>::pfn) {
        MetaTableFnHolder<ExposedType_006b0900>::pfn(L);
        if (lua_getmetatable(L, idx)) {
            while (!lua_equal(L, -1, -2)) {
                lua_getfield(L, -1, kBaseTypeKey_009800dc);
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

// src: GUESS (confidence: medium) [0x006b0310]
static const char* RadioButtonControlTypeName_006b0310(lua_State* L) {
    const char* name = 0;
    if (MetaTableFnHolder<ExposedType_006b0900>::pfn) {
        MetaTableFnHolder<ExposedType_006b0900>::pfn(L);
        lua_getfield(L, -1, kTypeNameKey_009800e8);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_009800f4;
    return name;
}

// src: GUESS (confidence: medium) [0x006b0350]
static const char* TypeNameAt_006b0350(lua_State* L, int idx) {
    const char* name = 0;
    if (lua_getmetatable(L, idx)) {
        lua_getfield(L, -1, kTypeNameKey_00980100);
        name = lua_tolstring(L, -1, 0);
        lua_settop(L, -3);
    }
    if (!name)
        return kUnknownType_0098010c;
    return name;
}

// src: GUESS (confidence: medium) [0x006b03a0]
static RadioButtonControl* ToRadioButtonControl_006b03a0(lua_State* L, int idx) {
    RadioButtonControl* object = 0;
    if (lua_type(L, idx) == LUA_TTABLE) {
        if (IsRadioButtonControl_006b0270(L, idx)) {
            lua_pushvalue(L, idx);
            lua_getfield(L, -1, kDataKey_00980068);
            object = (RadioButtonControl*)lua_touserdata(L, -1);
            lua_settop(L, -3);
        } else {
            LogError(kCannotCast_00980070, TypeNameAt_006b0350(L, idx), RadioButtonControlTypeName_006b0310(L));
        }
    } else if (lua_type(L, idx) == LUA_TLIGHTUSERDATA) {
        object = (RadioButtonControl*)lua_touserdata(L, idx);
    } else {
        LogError(kWrongPointerType_009800a0);
    }
    return object;
}

// src: GUESS (confidence: medium) [0x006b0650]
static int CallRadioButtonControl_006b0650(lua_State* L, void (RadioButtonControl::*method)(bool), const char* name) {
    if (lua_gettop(L) == 2) {
        RadioButtonControl* self = ToRadioButtonControl_006b03a0(L, 1);
        if (self) {
            bool a = lua_toboolean(L, 2) != 0;
            (self->*method)(a);
            return 0;
        }
        LogError(kCalledOnNull_0097ffc8, name);
        return 0;
    }
    LogError(kWrongArgumentCount_00980000, name, lua_gettop(L));
    return 0;
}

// src: GUESS (confidence: medium) [0x006b07f0]
int __cdecl LuaSetCheck_006b07f0(lua_State* L) {
    return CallRadioButtonControl_006b0650(L, &RadioButtonControl::SetCheck, "RadioButtonControl::SetCheck");
}
